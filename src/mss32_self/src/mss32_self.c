//! 自研 mss32.dll —— 替代厂商闭源 Miles Sound System 运行库（静音兼容实现）
//!
//! 背景：TW13032701.bin（重建版）静态导入 Mss32.dll 的 23 个 AIL_* 入口做游戏音效/BGM。
//! 原 Mss32.dll 为厂商随客户端分发的闭源第三方库；本文件是自研的开源替代实现，
//! 导出与游戏导入表完全同名的 23 个入口（stdcall 修饰名），保证客户端在
//! 「不含任何原厂闭源二进制」的目录里仍能启动、进入游戏。
//!
//! 行为约定（从游戏反编译调用点核对，见 f_0F0000.c 2840-2900 / 3079、f_160000.c 4561）：
//!   - AIL_startup() 返回非 0 视为成功（游戏判 ==0 才走失败分支）；
//!   - AIL_open_digital_driver() 返回非 0 句柄（AIL_open_stream 要用）；
//!   - AIL_quick_load() 返回非 0 句柄（游戏判 ==0 会尝试备用路径）；
//!   - AIL_quick_status() == 3 表示播放结束（游戏据此回收音效）；
//!   - AIL_stream_status() == 4 表示正在播放（游戏据此避免重切 BGM）。
//! 当前不播放实际声音（静音）；接入 waveOut/XAudio2 等真实混音在后续迭代补。

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

#define API __declspec(dllexport) __stdcall

/* 假句柄：用小整数地址作标记，不解引用 */
#define H_DIGI   ((void *)0x4D535300)
#define H_AUDIO  ((void *)0x4D535301)
#define H_SMPL   ((void *)0x4D535302)

static int  g_started;
static int  g_stream_started;
static int  g_stream_paused;
static char g_err[8] = "OK";

API char *AIL_set_redist_directory(char *dir)
{
    (void)dir;
    return dir;
}

API int AIL_startup(void)
{
    g_started = 1;
    return 1;
}

API char *AIL_last_error(void)
{
    return g_err;
}

API void AIL_set_preference(unsigned int number, int value)
{
    (void)number; (void)value;
}

API int AIL_quick_startup(int use_digital, int use_MIDI, unsigned int output_rate,
                          int output_bits, int output_channels)
{
    (void)use_digital; (void)use_MIDI; (void)output_rate;
    (void)output_bits; (void)output_channels;
    return 1;
}

API void *AIL_open_digital_driver(unsigned int rate, int bits, int channels, unsigned int flags)
{
    (void)rate; (void)bits; (void)channels; (void)flags;
    return H_DIGI;
}

API void AIL_close_digital_driver(void *driver)
{
    (void)driver;
}

API void AIL_quick_shutdown(void) {}
API void AIL_shutdown(void) { g_started = 0; }

API void AIL_set_stream_volume_pan(void *stream, int volume, int pan)
{
    (void)stream; (void)volume; (void)pan;
}

API void *AIL_open_stream(void *driver, char *filename, int mem)
{
    (void)driver; (void)filename; (void)mem;
    g_stream_started = 0;
    g_stream_paused = 0;
    return H_AUDIO;
}

API void AIL_close_stream(void *stream)
{
    if (stream == H_AUDIO) g_stream_started = 0;
}

API void AIL_pause_stream(void *stream, int onoff)
{
    if (stream == H_AUDIO) g_stream_paused = onoff;
}

API void AIL_set_stream_loop_count(void *stream, int count)
{
    (void)stream; (void)count;
}

API void AIL_start_stream(void *stream)
{
    if (stream == H_AUDIO) { g_stream_started = 1; g_stream_paused = 0; }
}

API int AIL_stream_status(void *stream)
{
    if (stream != H_AUDIO) return 0;
    /* 4 = 播放中；暂停/未开始视为非播放 */
    return (g_stream_started && !g_stream_paused) ? 4 : 0;
}

API void AIL_quick_copy(void *sample)
{
    (void)sample;
}

API void AIL_quick_halt(void *sample)
{
    (void)sample;
}

API void AIL_quick_unload(void *sample)
{
    (void)sample;
}

API void *AIL_quick_load(char *filename)
{
    if (!filename || !filename[0]) return NULL;
    return H_SMPL;
}

API void AIL_quick_set_volume(void *sample, int volume, int pan)
{
    (void)sample; (void)volume; (void)pan;
}

API int AIL_quick_status(void *sample)
{
    /* 3 = 播放结束（游戏判 ==3 回收；我们没有真实播放，直接视为已结束） */
    return sample == H_SMPL ? 3 : 0;
}

API void AIL_quick_play(void *sample, unsigned int loop_count)
{
    (void)sample; (void)loop_count;
}

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID reserved)
{
    (void)hinst; (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) g_started = 0;
    return TRUE;
}
