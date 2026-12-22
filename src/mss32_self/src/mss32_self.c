//! 自研 mss32.dll —— 替代厂商闭源 Miles Sound System 运行库（真实发声实现）
//!
//! 背景：TW13032701.bin（重建版）静态导入 Mss32.dll 的 23 个 AIL_* 入口做游戏音效/BGM。
//! 原 Mss32.dll 为厂商随客户端分发的闭源第三方库；本文件是自研的开源替代实现，
//! 导出与游戏导入表完全同名的 23 个入口（stdcall 修饰名），并实际输出声音。
//!
//! 行为基线（对原厂 Mss32.dll 实测 + 反编译核对）：
//!   - AIL_quick_status：2=已加载未播放，3=正在播放，1=播放结束/被停止；
//!   - AIL_stream_status：2=未开始/播放结束，4=正在播放，8=暂停；
//!   - loop_count：0=无限循环，1=播放一次，N=播放 N 次（样本与流一致）；
//!   - AIL_quick_set_volume(sample, volume, pan)：volume 0..1，pan 0..1（0.5 居中）；
//!   - AIL_set_stream_volume_pan(stream, volume, pan)：同上；
//!   - AIL_quick_play 每次从头开始播放；AIL_quick_halt 停止并置状态 1；
//!   - AIL_quick_load 支持 WAV(PCM 8/16-bit, 单/双声道) 与 MP3；
//!   - AIL_open_stream 支持 MP3（游戏 BGM 为 44.1kHz 立体声 mp3）。
//!
//! 实现：
//!   - winmm waveOut 输出（44100Hz / 16-bit / 立体声），独立混音线程；
//!   - 样本/流统一按 44100Hz 立体声线性重采样混音；
//!   - MP3 解码使用公有领域单文件库 minimp3（src/minimp3.h，CC0）；
//!   - 若系统无可用输出设备则自动退化为静音计时线程，接口状态机仍照常工作。
//!
//! 说明：本实现不加载原厂 Mss32.dll / mssmp3.asi，所有二进制均来自本仓库源码编译。

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <mmsystem.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#define MINIMP3_IMPLEMENTATION
#define MINIMP3_NO_SIMD
#include "minimp3.h"

#define API __declspec(dllexport) __stdcall

/* ---------------- 输出格式 ---------------- */
#define OUT_RATE     44100
#define OUT_CH       2
#define BUF_FRAMES   512
#define NUM_BUFS     4

/* ---------------- 数据结构 ---------------- */
typedef struct PcmData {
    LONG refs;
    int channels;      /* 1 or 2 */
    int rate;          /* source sample rate */
    int frames;        /* samples per channel */
    short *samples;    /* interleaved int16 */
} PcmData;

typedef struct Quick {
    struct Quick *next;
    PcmData *pcm;
    int status;        /* 2=loaded, 3=playing, 1=done/halted */
    int loop_count;    /* 0=infinite, 1=once, N=N times */
    double pos;        /* source frame position */
    float volume, pan;
} Quick;

typedef struct Stream {
    struct Stream *next;
    int is_wav;
    /* mp3 source */
    unsigned char *file;
    size_t fsize, fpos;
    mp3dec_t dec;
    /* decoded pcm (always stereo interleaved int16, at src_rate) */
    short *pcm;
    int pcm_len;       /* frames */
    int pcm_cap;       /* frames */
    int eof;
    int src_rate;
    /* playback state */
    int status;        /* 2=stopped/done, 4=playing, 8=paused */
    int started;
    int loop_count;
    double pos;        /* frame index into pcm */
    float volume, pan;
} Stream;

/* ---------------- 全局状态 ---------------- */
static CRITICAL_SECTION g_cs;
static int g_cs_inited = 0;

static Quick *g_quick = NULL;
static Stream *g_streams = NULL;

static HANDLE g_thread = NULL;
static volatile LONG g_running = 0;
static HWAVEOUT g_hwo = NULL;
static HANDLE g_hevent = NULL;
static WAVEHDR g_hdr[NUM_BUFS];
static short *g_bufmem[NUM_BUFS];
static int g_engine_started = 0;
static int g_started = 0;

static float g_accL[BUF_FRAMES];
static float g_accR[BUF_FRAMES];

static char g_err[16] = "OK";

/* ---------------- 工具 ---------------- */
static unsigned short rd16(const unsigned char *p) {
    return (unsigned short)(p[0] | (p[1] << 8));
}
static unsigned int rd32(const unsigned char *p) {
    return (unsigned int)p[0] | ((unsigned int)p[1] << 8) |
           ((unsigned int)p[2] << 16) | ((unsigned int)p[3] << 24);
}

static unsigned char *read_entire_file(const char *path, size_t *out_size) {
    HANDLE h;
    DWORD sz, got;
    unsigned char *buf;
    size_t total = 0;
    if (!path || !path[0]) return NULL;
    h = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE,
                    NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return NULL;
    sz = GetFileSize(h, NULL);
    if (sz == INVALID_FILE_SIZE || sz == 0) { CloseHandle(h); return NULL; }
    buf = (unsigned char *)malloc(sz);
    if (!buf) { CloseHandle(h); return NULL; }
    while (total < sz) {
        if (!ReadFile(h, buf + total, sz - (DWORD)total, &got, NULL) || got == 0) break;
        total += got;
    }
    CloseHandle(h);
    if (total == 0) { free(buf); return NULL; }
    *out_size = total;
    return buf;
}

static void gains_for(float vol, float pan, float *gl, float *gr) {
    float l, r;
    if (!(vol >= 0.0f)) vol = 0.0f;   /* also catches NaN */
    if (vol > 1.0f) vol = 1.0f;
    if (!(pan >= 0.0f)) pan = 0.0f;
    if (pan > 1.0f) pan = 1.0f;
    if (pan <= 0.5f) { l = 1.0f; r = pan * 2.0f; }
    else { l = (1.0f - pan) * 2.0f; r = 1.0f; }
    *gl = vol * l;
    *gr = vol * r;
}

/* ---------------- WAV 解析 ---------------- */
static PcmData *pcm_from_wav(const unsigned char *buf, size_t len) {
    size_t p;
    int have_fmt = 0, ch = 0, rate = 0, bits = 0, tag = 0;
    const unsigned char *data = NULL;
    size_t data_len = 0;
    int frames, bytes_per_sample;
    PcmData *d;
    int i, total;

    if (len < 12 || memcmp(buf, "RIFF", 4) != 0 || memcmp(buf + 8, "WAVE", 4) != 0)
        return NULL;
    p = 12;
    while (p + 8 <= len) {
        const unsigned char *id = buf + p;
        unsigned int csz = rd32(buf + p + 4);
        size_t body = p + 8;
        if (csz > len - body) csz = (unsigned int)(len - body);
        if (memcmp(id, "fmt ", 4) == 0 && csz >= 16) {
            tag = rd16(buf + body);
            ch = rd16(buf + body + 2);
            rate = (int)rd32(buf + body + 4);
            bits = rd16(buf + body + 14);
            if (tag == 0xFFFE && csz >= 40) {
                /* WAVE_FORMAT_EXTENSIBLE: subformat GUID first 2 bytes is format tag */
                tag = rd16(buf + body + 24);
            }
            have_fmt = 1;
        } else if (memcmp(id, "data", 4) == 0) {
            data = buf + body;
            data_len = csz;
        }
        p = body + csz + (csz & 1u);
    }
    if (!have_fmt || !data || data_len == 0) return NULL;
    if (tag != 1) return NULL;              /* PCM only */
    if (ch != 1 && ch != 2) return NULL;
    if (bits != 8 && bits != 16) return NULL;
    if (rate < 4000 || rate > 96000) return NULL;
    bytes_per_sample = bits / 8;
    frames = (int)(data_len / (size_t)(bytes_per_sample * ch));
    if (frames <= 0) return NULL;

    d = (PcmData *)calloc(1, sizeof(PcmData));
    if (!d) return NULL;
    d->channels = ch;
    d->rate = rate;
    d->frames = frames;
    d->refs = 1;
    total = frames * ch;
    d->samples = (short *)malloc((size_t)total * sizeof(short));
    if (!d->samples) { free(d); return NULL; }
    if (bits == 16) {
        memcpy(d->samples, data, (size_t)total * 2);
    } else {
        for (i = 0; i < total; i++) {
            int v = (int)data[i] - 128;
            d->samples[i] = (short)(v * 256);
        }
    }
    return d;
}

/* ---------------- MP3 整段解码（用于 AIL_quick_load 的 mp3 音效/语音） ---------------- */
static PcmData *pcm_from_mp3(const unsigned char *buf, size_t len) {
    mp3dec_t *dec;
    mp3d_sample_t *tmp = NULL;
    short *out = NULL;
    int cap = 0;          /* capacity in int16 values */
    int used = 0;         /* used int16 values */
    int frames = 0;
    int ch = 0, rate = 0;
    size_t pos = 0;
    PcmData *d;

    dec = (mp3dec_t *)malloc(sizeof(mp3dec_t));
    tmp = (mp3d_sample_t *)malloc(MINIMP3_MAX_SAMPLES_PER_FRAME * sizeof(mp3d_sample_t));
    if (!dec || !tmp) { free(dec); free(tmp); return NULL; }
    mp3dec_init(dec);
    while (pos < len) {
        mp3dec_frame_info_t info;
        int samples;
        memset(&info, 0, sizeof(info));
        samples = mp3dec_decode_frame(dec, buf + pos, (int)(len - pos), tmp, &info);
        if (info.frame_bytes <= 0) break;
        pos += (size_t)info.frame_bytes;
        if (samples <= 0) continue;
        if (!ch) { ch = info.channels; rate = info.hz; }
        if (info.channels != ch || info.hz != rate) continue; /* ignore format change */
        if (used + samples * ch > cap) {
            int ncap = cap ? cap * 2 : 65536;
            short *np;
            while (ncap < used + samples * ch) ncap *= 2;
            np = (short *)realloc(out, (size_t)ncap * sizeof(short));
            if (!np) { free(out); free(tmp); free(dec); return NULL; }
            out = np; cap = ncap;
        }
        memcpy(out + used, tmp, (size_t)samples * ch * sizeof(short));
        used += samples * ch;
        frames += samples;
    }
    free(tmp);
    free(dec);
    if (!out || frames <= 0) { free(out); return NULL; }
    d = (PcmData *)calloc(1, sizeof(PcmData));
    if (!d) { free(out); return NULL; }
    d->refs = 1;
    d->channels = ch;
    d->rate = rate;
    d->frames = frames;
    d->samples = out;
    return d;
}

static PcmData *load_pcm_any(const unsigned char *buf, size_t len) {
    if (len >= 12 && memcmp(buf, "RIFF", 4) == 0 && memcmp(buf + 8, "WAVE", 4) == 0)
        return pcm_from_wav(buf, len);
    return pcm_from_mp3(buf, len);
}

/* ---------------- Stream 解码/缓冲 ---------------- */
static int stream_reserve(Stream *s, int need_frames) {
    int ncap;
    short *np;
    if (s->pcm_cap >= need_frames) return 1;
    ncap = s->pcm_cap ? s->pcm_cap : 16384;
    while (ncap < need_frames) ncap *= 2;
    np = (short *)realloc(s->pcm, (size_t)ncap * 2 * sizeof(short));
    if (!np) return 0;
    s->pcm = np;
    s->pcm_cap = ncap;
    return 1;
}

/* 保证已解码 pcm_len >= want（或到 eof）。仅 mp3 流会真正解码。 */
static void stream_refill(Stream *s, int want) {
    if (s->is_wav || s->eof) return;
    while (!s->eof && s->pcm_len < want) {
        mp3dec_frame_info_t info;
        mp3d_sample_t *tmp;
        int samples;
        if (s->fpos >= s->fsize) { s->eof = 1; break; }
        tmp = (mp3d_sample_t *)malloc(MINIMP3_MAX_SAMPLES_PER_FRAME * sizeof(mp3d_sample_t));
        if (!tmp) { s->eof = 1; break; }
        memset(&info, 0, sizeof(info));
        samples = mp3dec_decode_frame(&s->dec, s->file + s->fpos,
                                      (int)(s->fsize - s->fpos), tmp, &info);
        if (info.frame_bytes <= 0) { free(tmp); s->eof = 1; break; }
        s->fpos += (size_t)info.frame_bytes;
        if (samples > 0) {
            int need = s->pcm_len + samples;
            if (!stream_reserve(s, need)) { free(tmp); s->eof = 1; break; }
            if (!s->src_rate) s->src_rate = info.hz;
            if (info.channels == 2) {
                memcpy(s->pcm + (size_t)s->pcm_len * 2, tmp,
                       (size_t)samples * 2 * sizeof(short));
            } else {
                int i;
                short *dst = s->pcm + (size_t)s->pcm_len * 2;
                for (i = 0; i < samples; i++) {
                    dst[i * 2] = tmp[i];
                    dst[i * 2 + 1] = tmp[i];
                }
            }
            s->pcm_len += samples;
        }
        free(tmp);
    }
}

static void stream_rewind(Stream *s) {
    s->pos = 0.0;
    if (s->is_wav) return;
    mp3dec_init(&s->dec);
    s->fpos = 0;
    s->pcm_len = 0;
    s->eof = 0;
    s->src_rate = 0;
}

static void stream_compact(Stream *s) {
    int whole;
    if (s->pos < 4096.0) return;
    whole = (int)s->pos;
    if (whole > s->pcm_len) whole = s->pcm_len;
    if (whole <= 0) return;
    if (s->pcm_len > whole) {
        memmove(s->pcm, s->pcm + (size_t)whole * 2,
                (size_t)(s->pcm_len - whole) * 2 * sizeof(short));
    }
    s->pcm_len -= whole;
    s->pos -= (double)whole;
}

/* ---------------- 混音 ---------------- */
static void mix_quick(Quick *q, int nframes) {
    PcmData *d = q->pcm;
    double step, pos;
    float gl, gr;
    int i;
    if (!d || !d->samples || d->frames <= 0) { q->status = 1; return; }
    step = (double)d->rate / (double)OUT_RATE;
    gains_for(q->volume, q->pan, &gl, &gr);
    pos = q->pos;
    for (i = 0; i < nframes; i++) {
        if (pos >= (double)d->frames) {
            if (q->loop_count == 1) {
                q->status = 1;
                q->pos = 0.0;
                return;
            }
            if (q->loop_count != 0) q->loop_count--;
            pos -= (double)d->frames;
            if (pos < 0.0) pos = 0.0;
            if (pos >= (double)d->frames) pos = 0.0;
        }
        {
            int i0 = (int)pos;
            double fr = pos - (double)i0;
            int i1 = (i0 + 1 < d->frames) ? (i0 + 1) : i0;
            float l, r;
            if (d->channels == 2) {
                float al = (float)d->samples[i0 * 2 + 0];
                float ar = (float)d->samples[i0 * 2 + 1];
                float bl = (float)d->samples[i1 * 2 + 0];
                float br = (float)d->samples[i1 * 2 + 1];
                l = al + (bl - al) * (float)fr;
                r = ar + (br - ar) * (float)fr;
            } else {
                float a = (float)d->samples[i0];
                float b = (float)d->samples[i1];
                float v = a + (b - a) * (float)fr;
                l = v; r = v;
            }
            g_accL[i] += l * gl;
            g_accR[i] += r * gr;
        }
        pos += step;
    }
    q->pos = pos;
}

static void mix_stream(Stream *s, int nframes) {
    double step, pos;
    float gl, gr;
    int i;
    if (!s->pcm) return;
    if (!s->src_rate) {
        stream_refill(s, 2048);
        if (!s->src_rate) { s->status = 2; s->started = 0; return; }
    }
    step = (double)s->src_rate / (double)OUT_RATE;
    gains_for(s->volume, s->pan, &gl, &gr);
    stream_compact(s);
    pos = s->pos;
    for (i = 0; i < nframes; i++) {
        int i0, i1;
        float fr, l, r;
        if (!s->is_wav && !s->eof && (int)pos + 2 > s->pcm_len) {
            stream_refill(s, (int)pos + 2);
        }
        if (pos >= (double)s->pcm_len) {
            if (s->loop_count == 1) {
                s->status = 2;
                s->started = 0;
                s->pos = pos;
                return;
            }
            if (s->loop_count != 0) s->loop_count--;
            stream_rewind(s);
            pos = 0.0;
            if (!s->is_wav) stream_refill(s, 2);
            if (s->pcm_len <= 0) {
                s->status = 2;
                s->started = 0;
                s->pos = 0.0;
                return;
            }
        }
        i0 = (int)pos;
        if (i0 >= s->pcm_len) i0 = s->pcm_len - 1;
        if (i0 < 0) i0 = 0;
        fr = (float)(pos - (double)i0);
        i1 = (i0 + 1 < s->pcm_len) ? (i0 + 1) : i0;
        {
            float l0 = (float)s->pcm[i0 * 2 + 0];
            float r0 = (float)s->pcm[i0 * 2 + 1];
            float l1 = (float)s->pcm[i1 * 2 + 0];
            float r1 = (float)s->pcm[i1 * 2 + 1];
            l = l0 + (l1 - l0) * fr;
            r = r0 + (r1 - r0) * fr;
        }
        g_accL[i] += l * gl;
        g_accR[i] += r * gr;
        pos += step;
    }
    s->pos = pos;
}

static void mix_frames(short *out, int nframes) {
    int i;
    Quick *q;
    Stream *s;
    if (!g_cs_inited) {
        if (out) memset(out, 0, (size_t)nframes * 4);
        return;
    }
    EnterCriticalSection(&g_cs);
    for (i = 0; i < nframes; i++) { g_accL[i] = 0.0f; g_accR[i] = 0.0f; }
    for (q = g_quick; q; q = q->next) {
        if (q->status == 3) mix_quick(q, nframes);
    }
    for (s = g_streams; s; s = s->next) {
        if (s->status == 4) mix_stream(s, nframes);
    }
    if (out) {
        for (i = 0; i < nframes; i++) {
            float l = g_accL[i];
            float r = g_accR[i];
            int il, ir;
            if (!(l == l)) l = 0.0f;
            if (!(r == r)) r = 0.0f;
            if (l > 32767.0f) l = 32767.0f;
            if (l < -32768.0f) l = -32768.0f;
            if (r > 32767.0f) r = 32767.0f;
            if (r < -32768.0f) r = -32768.0f;
            il = (int)l;
            ir = (int)r;
            out[i * 2 + 0] = (short)il;
            out[i * 2 + 1] = (short)ir;
        }
    }
    LeaveCriticalSection(&g_cs);
}

/* ---------------- 音频线程 / 引擎 ---------------- */
static DWORD WINAPI audio_thread(LPVOID arg) {
    (void)arg;
    while (g_running) {
        if (g_hwo) {
            int i, wrote = 0;
            for (i = 0; i < NUM_BUFS; i++) {
                WAVEHDR *h = &g_hdr[i];
                if (!(h->dwFlags & WHDR_INQUEUE)) {
                    mix_frames((short *)h->lpData, BUF_FRAMES);
                    h->dwFlags &= ~WHDR_DONE;
                    h->dwBufferLength = BUF_FRAMES * 4;
                    if (waveOutWrite(g_hwo, h, sizeof(WAVEHDR)) == MMSYSERR_NOERROR)
                        wrote = 1;
                }
            }
            if (!wrote && g_hevent)
                WaitForSingleObject(g_hevent, 50);
        } else {
            mix_frames(NULL, BUF_FRAMES);
            Sleep(12);
        }
    }
    return 0;
}

static void engine_start(void) {
    WAVEFORMATEX wf;
    int i;
    if (g_engine_started) return;
    if (!g_cs_inited) {
        InitializeCriticalSection(&g_cs);
        g_cs_inited = 1;
    }
    timeBeginPeriod(1);
    memset(&wf, 0, sizeof(wf));
    wf.wFormatTag = WAVE_FORMAT_PCM;
    wf.nChannels = OUT_CH;
    wf.nSamplesPerSec = OUT_RATE;
    wf.wBitsPerSample = 16;
    wf.nBlockAlign = (WORD)(OUT_CH * 2);
    wf.nAvgBytesPerSec = OUT_RATE * OUT_CH * 2;
    wf.cbSize = 0;
    g_hevent = CreateEventA(NULL, FALSE, FALSE, NULL);
    if (!g_hevent ||
        waveOutOpen(&g_hwo, WAVE_MAPPER, &wf, (DWORD_PTR)g_hevent, 0, CALLBACK_EVENT) != MMSYSERR_NOERROR) {
        g_hwo = NULL;   /* 无设备则退化静音计时 */
        if (g_hevent) { CloseHandle(g_hevent); g_hevent = NULL; }
    }
    if (g_hwo) {
        for (i = 0; i < NUM_BUFS; i++) {
            g_bufmem[i] = (short *)calloc(BUF_FRAMES * 2, sizeof(short));
            memset(&g_hdr[i], 0, sizeof(WAVEHDR));
            g_hdr[i].lpData = (LPSTR)g_bufmem[i];
            g_hdr[i].dwBufferLength = BUF_FRAMES * 4;
            waveOutPrepareHeader(g_hwo, &g_hdr[i], sizeof(WAVEHDR));
        }
    }
    g_running = 1;
    g_thread = CreateThread(NULL, 0, audio_thread, NULL, 0, NULL);
    if (!g_thread) {
        g_running = 0;
    }
    g_engine_started = 1;
}

static void engine_stop(void) {
    int i;
    if (!g_engine_started) return;
    g_running = 0;
    if (g_thread) {
        WaitForSingleObject(g_thread, 3000);
        CloseHandle(g_thread);
        g_thread = NULL;
    }
    if (g_hwo) {
        waveOutReset(g_hwo);
        for (i = 0; i < NUM_BUFS; i++) {
            waveOutUnprepareHeader(g_hwo, &g_hdr[i], sizeof(WAVEHDR));
            if (g_bufmem[i]) { free(g_bufmem[i]); g_bufmem[i] = NULL; }
        }
        waveOutClose(g_hwo);
        g_hwo = NULL;
    }
    if (g_hevent) { CloseHandle(g_hevent); g_hevent = NULL; }
    timeEndPeriod(1);
    g_engine_started = 0;
    if (g_cs_inited) {
        EnterCriticalSection(&g_cs);
        {
            Quick *q;
            Stream *s;
            for (q = g_quick; q; q = q->next) {
                if (q->status == 3) q->status = 1;
                q->pos = 0.0;
            }
            for (s = g_streams; s; s = s->next) {
                if (s->status == 4 || s->status == 8) { s->status = 2; s->started = 0; }
            }
        }
        LeaveCriticalSection(&g_cs);
    }
}

static void ensure_running(void) {
    if (!g_engine_started) engine_start();
}

/* ---------------- 导出 API ---------------- */
API char *AIL_set_redist_directory(char *dir) { return dir; }

API int AIL_startup(void) {
    g_started = 1;
    return 1;
}

API char *AIL_last_error(void) { return g_err; }

API void AIL_set_preference(unsigned int number, int value) {
    (void)number; (void)value;
}

API int AIL_quick_startup(int use_digital, int use_MIDI, unsigned int output_rate,
                          int output_bits, int output_channels) {
    (void)use_digital; (void)use_MIDI; (void)output_rate;
    (void)output_bits; (void)output_channels;
    engine_start();
    return 1;
}

API void *AIL_open_digital_driver(unsigned int rate, int bits, int channels, unsigned int flags) {
    (void)rate; (void)bits; (void)channels; (void)flags;
    engine_start();
    return (void *)0x4D535300;
}

API void AIL_close_digital_driver(void *driver) { (void)driver; }

API void AIL_quick_shutdown(void) { engine_stop(); }
API void AIL_shutdown(void) { engine_stop(); g_started = 0; }

/* ---- Quick (WAV/MP3 音效、语音) ---- */
API void *AIL_quick_load(char *filename) {
    unsigned char *buf;
    size_t sz = 0;
    PcmData *pcm;
    Quick *q;
    if (!filename || !filename[0]) return NULL;
    buf = read_entire_file(filename, &sz);
    if (!buf) return NULL;
    pcm = load_pcm_any(buf, sz);
    free(buf);
    if (!pcm) return NULL;
    q = (Quick *)calloc(1, sizeof(Quick));
    if (!q) {
        if (--pcm->refs <= 0) { free(pcm->samples); free(pcm); }
        return NULL;
    }
    q->pcm = pcm;
    q->status = 2;
    q->loop_count = 1;
    q->volume = 1.0f;
    q->pan = 0.5f;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    q->next = g_quick;
    g_quick = q;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
    return q;
}

API void *AIL_quick_copy(void *sample) {
    Quick *src = (Quick *)sample;
    Quick *q;
    if (!src || !src->pcm) return NULL;
    q = (Quick *)calloc(1, sizeof(Quick));
    if (!q) return NULL;
    q->pcm = src->pcm;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    q->pcm->refs++;
    q->status = 2;
    q->loop_count = 1;
    q->volume = 1.0f;
    q->pan = 0.5f;
    q->next = g_quick;
    g_quick = q;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
    return q;
}

API int AIL_quick_play(void *sample, int loop_count) {
    Quick *q = (Quick *)sample;
    if (!q || !q->pcm) return 0;
    ensure_running();
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    q->pos = 0.0;
    q->loop_count = loop_count;
    q->status = 3;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
    return 1;
}

API void AIL_quick_halt(void *sample) {
    Quick *q = (Quick *)sample;
    if (!q) return;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    if (q->status == 3) {
        q->status = 1;
        q->pos = 0.0;
    }
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
}

API void AIL_quick_unload(void *sample) {
    Quick *q = (Quick *)sample;
    Quick **pp;
    if (!q) return;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    for (pp = &g_quick; *pp; pp = &(*pp)->next) {
        if (*pp == q) { *pp = q->next; break; }
    }
    if (q->pcm) {
        if (--q->pcm->refs <= 0) {
            free(q->pcm->samples);
            free(q->pcm);
        }
        q->pcm = NULL;
    }
    free(q);
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
}

API int AIL_quick_status(void *sample) {
    Quick *q = (Quick *)sample;
    int r;
    if (!q) return 1;
    if (!g_cs_inited) return q->status;
    EnterCriticalSection(&g_cs);
    r = q->status;
    LeaveCriticalSection(&g_cs);
    return r;
}

API void AIL_quick_set_volume(void *sample, float volume, float pan) {
    Quick *q = (Quick *)sample;
    if (!q) return;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    q->volume = volume;
    q->pan = pan;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
}

/* ---- Stream (BGM) ---- */
API void *AIL_open_stream(void *driver, char *filename, int mem) {
    unsigned char *buf;
    size_t sz = 0;
    Stream *s;
    (void)driver; (void)mem;
    if (!filename || !filename[0]) return NULL;
    buf = read_entire_file(filename, &sz);
    if (!buf) return NULL;
    s = (Stream *)calloc(1, sizeof(Stream));
    if (!s) { free(buf); return NULL; }
    s->volume = 1.0f;
    s->pan = 0.5f;
    s->loop_count = 1;
    s->status = 2;
    if (sz >= 12 && memcmp(buf, "RIFF", 4) == 0 && memcmp(buf + 8, "WAVE", 4) == 0) {
        PcmData *d = pcm_from_wav(buf, sz);
        free(buf);
        if (!d) { free(s); return NULL; }
        s->is_wav = 1;
        s->src_rate = d->rate;
        s->pcm_len = d->frames;
        s->pcm_cap = d->frames;
        s->pcm = (short *)malloc((size_t)d->frames * 2 * sizeof(short));
        if (!s->pcm) { free(d->samples); free(d); free(s); return NULL; }
        if (d->channels == 2) {
            memcpy(s->pcm, d->samples, (size_t)d->frames * 2 * sizeof(short));
        } else {
            int i;
            for (i = 0; i < d->frames; i++) {
                s->pcm[i * 2] = d->samples[i];
                s->pcm[i * 2 + 1] = d->samples[i];
            }
        }
        free(d->samples);
        free(d);
        s->eof = 1;
    } else {
        s->file = buf;
        s->fsize = sz;
        s->fpos = 0;
        mp3dec_init(&s->dec);
        s->src_rate = 0;
    }
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    s->next = g_streams;
    g_streams = s;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
    return s;
}

API void AIL_close_stream(void *stream) {
    Stream *s = (Stream *)stream;
    Stream **pp;
    if (!s) return;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    for (pp = &g_streams; *pp; pp = &(*pp)->next) {
        if (*pp == s) { *pp = s->next; break; }
    }
    if (s->pcm) { free(s->pcm); s->pcm = NULL; }
    if (s->file) { free(s->file); s->file = NULL; }
    free(s);
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
}

API void AIL_start_stream(void *stream) {
    Stream *s = (Stream *)stream;
    if (!s) return;
    ensure_running();
    if (!g_cs_inited) return;
    EnterCriticalSection(&g_cs);
    if (s->status == 8) {
        s->status = 4;
    } else {
        stream_rewind(s);
        s->started = 1;
        s->status = 4;
        if (!s->is_wav) {
            if (!s->pcm) {
                if (!stream_reserve(s, 16384)) {
                    s->status = 2; s->started = 0;
                    LeaveCriticalSection(&g_cs);
                    return;
                }
            }
            stream_refill(s, 2048);
            if (s->pcm_len <= 0) { s->status = 2; s->started = 0; }
        }
    }
    LeaveCriticalSection(&g_cs);
}

API void AIL_pause_stream(void *stream, int onoff) {
    Stream *s = (Stream *)stream;
    if (!s) return;
    if (!g_cs_inited) return;
    EnterCriticalSection(&g_cs);
    if (onoff != 0) {
        if (s->status == 4) s->status = 8;
    } else {
        if (s->status == 8) s->status = 4;
    }
    LeaveCriticalSection(&g_cs);
}

API void AIL_set_stream_loop_count(void *stream, int loop_count) {
    Stream *s = (Stream *)stream;
    if (!s) return;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    s->loop_count = loop_count;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
}

API void AIL_set_stream_volume_pan(void *stream, float volume, float pan) {
    Stream *s = (Stream *)stream;
    if (!s) return;
    if (g_cs_inited) EnterCriticalSection(&g_cs);
    s->volume = volume;
    s->pan = pan;
    if (g_cs_inited) LeaveCriticalSection(&g_cs);
}

API int AIL_stream_status(void *stream) {
    Stream *s = (Stream *)stream;
    int r;
    if (!s) return -1;
    if (!g_cs_inited) return s->status;
    EnterCriticalSection(&g_cs);
    r = s->status;
    LeaveCriticalSection(&g_cs);
    return r;
}

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID reserved) {
    (void)hinst; (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        g_started = 0;
    }
    return TRUE;
}
