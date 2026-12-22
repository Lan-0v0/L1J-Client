#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>

typedef long HRESULT;
typedef struct { DWORD dwSize, dwFlags, dwHeight, dwWidth; LONG lPitch; DWORD dwBackBufferCount, dwMipMapCount, dwAlphaBitDepth, dwReserved; void *lpSurface; DWORD ck1a, ck1b, ck2a, ck2b, ck3a, ck3b, ck4a, ck4b; BYTE pixfmt[32]; struct { DWORD caps, caps2, caps3, caps4, reserved2; } ddsCaps; } DDSDESC2;
typedef struct { DWORD dwSize, dwDDFX, dwROP, dwDDROP, dwRotationAngle, dwZBufferOpCode, dwZBufferLow, dwZBufferHigh, dwZBufferBaseDest, dwZDestConstBitDepth; union { DWORD dwZDestConst; void *lpZBufferDest; } u1; DWORD dwZSrcConstBitDepth; union { DWORD dwZSrcConst; void *lpZBufferSrc; } u2; DWORD dwAlphaEdgeBlendBitDepth, dwAlphaEdgeBlend, dwReserved, dwAlphaDestConstBitDepth; union { DWORD dwAlphaDestConst; void *lpAlphaChannel; } u3; DWORD dwAlphaSrcConstBitDepth; union { DWORD dwAlphaSrcConst; void *lpAlphaChannel2; } u4; DWORD dwFillColor; } DDBLTFX_;
typedef HRESULT (WINAPI *PFN_DDCreateEx)(void *guid, void **dd, void *iid, void *outer);
static void **vt(void *o) { return *(void ***)o; }
#define BLT(o, rc, fx, flags) ((HRESULT (STDMETHODCALLTYPE*)(void*, RECT*, void*, RECT*, DWORD, DDBLTFX_*))(vt(o)[5]))((void*)(o), (rc), NULL, NULL, (flags), (fx))
#define GETDC(o, p) ((HRESULT (STDMETHODCALLTYPE*)(void*, HDC*))(vt(o)[17]))((void*)(o), (p))
#define RELDC(o, h) ((HRESULT (STDMETHODCALLTYPE*)(void*, HDC))(vt(o)[26]))((void*)(o), (h))
#define LOCK(o, d) ((HRESULT (STDMETHODCALLTYPE*)(void*, RECT*, DDSDESC2*, DWORD, HANDLE))(vt(o)[25]))((void*)(o), NULL, (d), 0x1001, NULL)
#define UNLOCK(o) ((HRESULT (STDMETHODCALLTYPE*)(void*, RECT*))(vt(o)[32]))((void*)(o), NULL)

static unsigned int c565(unsigned int c) {
    unsigned int r = (c & 0xf800) >> 11, g = (c & 0x07e0) >> 5, b = c & 0x1f;
    return ((r << 3) | (r >> 2)) | ((((g << 2) | (g >> 4)) << 8)) | ((((b << 3) | (b >> 2)) << 16));
}
static void original_label(void *surf, HFONT font, const char *txt, int n, int x, int y, unsigned short color) {
    DDBLTFX_ fx; RECT rc; memset(&fx, 0, sizeof fx); fx.dwSize = 100; fx.dwFillColor = 0x7fff;
    int w = n * 6, h = 12;
    rc.left = x - 3; rc.top = y - 3; rc.right = rc.left + w + 5; rc.bottom = rc.top + 1; BLT(surf, &rc, &fx, 0x1000400);
    rc.left = x - 3; rc.top = y + 1 + h; rc.right = rc.left + w + 5; rc.bottom = rc.top + 1; BLT(surf, &rc, &fx, 0x1000400);
    rc.left = x - 4; rc.top = y - 2; rc.right = rc.left + 1; rc.bottom = rc.top + h + 3; BLT(surf, &rc, &fx, 0x1000400);
    rc.left = x + 2 + w; rc.top = y - 2; rc.right = rc.left + 1; rc.bottom = rc.top + h + 3; BLT(surf, &rc, &fx, 0x1000400);
    HDC dc = NULL; GETDC(surf, &dc);
    if (dc) {
        SelectObject(dc, font); SetBkMode(dc, 1); SetTextColor(dc, RGB(0,0,0));
        ExtTextOutA(dc, x - 1, y, 0, NULL, txt, n, NULL); ExtTextOutA(dc, x + 1, y, 0, NULL, txt, n, NULL);
        ExtTextOutA(dc, x, y - 1, 0, NULL, txt, n, NULL); ExtTextOutA(dc, x, y + 1, 0, NULL, txt, n, NULL);
        SetTextColor(dc, c565(color)); ExtTextOutA(dc, x, y, 0, NULL, txt, n, NULL);
        SIZE sz; GetTextExtentPoint32A(dc, txt, n, &sz); RELDC(surf, dc);
    }
}
struct Cache { char *text; int len; unsigned short color; int w, h, offx, offy; unsigned short *px; };
#define PAD 8
static unsigned short KEY = 0xF81F;
static struct Cache *build_cache(HFONT font, HDC memdc, const char *txt, int n, unsigned short color) {
    SIZE sz; SelectObject(memdc, font); GetTextExtentPoint32A(memdc, txt, n, &sz);
    int W = sz.cx + PAD * 2 + 8, H = sz.cy + PAD * 2 + 8;
    struct { BITMAPINFOHEADER h; DWORD masks[3]; } bi; memset(&bi, 0, sizeof bi);
    bi.h.biSize = sizeof(BITMAPINFOHEADER); bi.h.biWidth = W; bi.h.biHeight = -H; bi.h.biPlanes = 1; bi.h.biBitCount = 16; bi.h.biCompression = BI_BITFIELDS;
    bi.masks[0] = 0xF800; bi.masks[1] = 0x07E0; bi.masks[2] = 0x001F;
    unsigned short *bits = NULL; HBITMAP bmp = CreateDIBSection(memdc, (BITMAPINFO*)&bi, DIB_RGB_COLORS, (void**)&bits, NULL, 0);
    if (!bmp || !bits) { printf("CreateDIBSection fail\n"); return NULL; }
    HDC dc = CreateCompatibleDC(memdc); HGDIOBJ oldb = SelectObject(dc, bmp);
    fill: for (int i = 0; i < W * H; i++) bits[i] = KEY;
    SelectObject(dc, font); SetBkMode(dc, 1); SetTextColor(dc, RGB(0,0,0));
    ExtTextOutA(dc, PAD - 1, PAD, 0, NULL, txt, n, NULL); ExtTextOutA(dc, PAD + 1, PAD, 0, NULL, txt, n, NULL);
    ExtTextOutA(dc, PAD, PAD - 1, 0, NULL, txt, n, NULL); ExtTextOutA(dc, PAD, PAD + 1, 0, NULL, txt, n, NULL);
    SetTextColor(dc, c565(color)); ExtTextOutA(dc, PAD, PAD, 0, NULL, txt, n, NULL);
    GdiFlush();
    int minx = W, miny = H, maxx = -1, maxy = -1;
    for (int y = 0; y < H; y++) for (int x = 0; x < W; x++) if (bits[y * W + x] != KEY) { if (x < minx) minx = x; if (x > maxx) maxx = x; if (y < miny) miny = y; if (y > maxy) maxy = y; }
    SelectObject(dc, oldb); DeleteDC(dc);
    if (maxx < 0) { DeleteObject(bmp); printf("empty cache?\n"); return NULL; }
    struct Cache *c = calloc(1, sizeof *c); c->text = malloc(n + 1); memcpy(c->text, txt, n); c->len = n; c->color = color;
    c->w = maxx - minx + 1; c->h = maxy - miny + 1; c->offx = minx - PAD; c->offy = miny - PAD;
    c->px = malloc((size_t)c->w * c->h * 2);
    for (int y = 0; y < c->h; y++) for (int x = 0; x < c->w; x++) c->px[y * c->w + x] = bits[(y + miny) * W + (x + minx)];
    DeleteObject(bmp);
    { unsigned short seen[8]; int ns=0; for(int i=0;i<c->w*c->h;i++){unsigned short v=c->px[i]; if(v==KEY) continue; int f=0; for(int k=0;k<ns;k++) if(seen[k]==v) f=1; if(!f && ns<8) seen[ns++]=v;} printf("  non-key values(%d):", ns); for(int k=0;k<ns;k++) printf(" %04x", seen[k]); printf(" | main=%04x outline=%04x\n", color, 0); }
    printf("cache '%s' ext=%ldx%ld bbox off=(%d,%d) size=%dx%d\n", txt, (long)sz.cx, (long)sz.cy, c->offx, c->offy, c->w, c->h);
    return c;
}
static void fill_rect_mem(unsigned char *base, int pitch, int x0, int y0, int w, int h, unsigned short color) {
    int x1 = x0 + w, y1 = y0 + h;
    if (x0 < 0 || y0 < 0 || x1 > 800 || y1 > 684) return; /* DDraw Blt rejects out-of-surface rect */
    for (int y = y0; y < y1; y++) {
        unsigned short *dst = (unsigned short *)(base + (size_t)y * pitch);
        for (int x = x0; x < x1; x++) dst[x] = color;
    }
}
static void draw_boxes_mem(unsigned char *base, int pitch, int x, int y, int n, unsigned short color) {
    int w = n * 6, h = 12;
    fill_rect_mem(base, pitch, x - 3, y - 3, w + 5, 1, color);
    fill_rect_mem(base, pitch, x - 3, y + 1 + h, w + 5, 1, color);
    fill_rect_mem(base, pitch, x - 4, y - 2, 1, h + 3, color);
    fill_rect_mem(base, pitch, x + 2 + w, y - 2, 1, h + 3, color);
}
static void draw_cache_mem(unsigned char *base, int pitch, struct Cache *c, int x, int y) {
    int sx = 0, sy = 0, w = c->w, h = c->h;
    int dx = x + c->offx, dy = y + c->offy;
    if (dx < 0) { sx = -dx; w -= sx; dx = 0; }
    if (dy < 0) { sy = -dy; h -= sy; dy = 0; }
    if (dx + w > 800) w = 800 - dx;
    if (dy + h > 684) h = 684 - dy;
    for (int j = 0; j < h; j++) {
        unsigned short *dst = (unsigned short *)(base + (size_t)(dy + j) * pitch) + dx;
        const unsigned short *src = c->px + (size_t)(sy + j) * c->w + sx;
        for (int i = 0; i < w; i++) { unsigned short v = src[i]; if (v != KEY) dst[i] = v; }
    }
}
static unsigned char *snap(void *surf, DDSDESC2 *sd) {
    memset(sd, 0, sizeof *sd); sd->dwSize = sizeof *sd;
    LOCK(surf, sd); int pitch = sd->lPitch;
    unsigned char *buf = malloc((size_t)pitch * 684);
    for (int y = 0; y < 684; y++) memcpy(buf + y * pitch, (unsigned char*)sd->lpSurface + (size_t)y * pitch, 800 * 2);
    UNLOCK(surf); return buf;
}
static void clear_surf(void *surf, unsigned short color) { DDBLTFX_ fx; memset(&fx, 0, sizeof fx); fx.dwSize = 100; fx.dwFillColor = color; BLT(surf, NULL, &fx, 0x1000400); }
static double msdiff(LARGE_INTEGER *a, LARGE_INTEGER *f) { LARGE_INTEGER b; QueryPerformanceCounter(&b); return (double)(b.QuadPart - a->QuadPart) * 1000.0 / f->QuadPart; }

int main(void) {
    setvbuf(stdout, NULL, _IONBF, 0);
    LARGE_INTEGER freq; QueryPerformanceFrequency(&freq);
    HMODULE hm = LoadLibraryExA("E:\\\xCC\xEC\xCC\xC3\xB1\xB8\xB7\xDD\xCE\xC4\xBC\xFE\\\xD7\xD4\xD1\xD0\xBF\xCD\xBB\xA7\xB6\xCB\\ddraw.dll", NULL, 8);
    PFN_DDCreateEx pCreate = (PFN_DDCreateEx)GetProcAddress(hm, "DirectDrawCreateEx");
    unsigned char iid[16] = {0xc0,0x5e,0xe6,0x15,0x9c,0x3b,0xd2,0x11,0xb9,0x2f,0x00,0x60,0x97,0x97,0xea,0x5b};
    void *dd = NULL; pCreate(NULL, &dd, iid, NULL);
    WNDCLASSA wc; memset(&wc, 0, sizeof wc); wc.lpfnWndProc = DefWindowProcA; wc.hInstance = GetModuleHandleA(NULL); wc.lpszClassName = "PerfOptW3"; RegisterClassA(&wc);
    HWND hwnd = CreateWindowExA(0, "PerfOptW3", "p", WS_OVERLAPPEDWINDOW, 0, 0, 320, 240, NULL, NULL, wc.hInstance, NULL);
    ((HRESULT (STDMETHODCALLTYPE*)(void*, HWND, DWORD))(vt(dd)[20]))(dd, hwnd, 8);
    DDSDESC2 sd; memset(&sd, 0, sizeof sd); sd.dwSize = sizeof sd; sd.dwFlags = 7; sd.dwHeight = 684; sd.dwWidth = 800; sd.ddsCaps.caps = 0x840;
    void *surf = NULL; ((HRESULT (STDMETHODCALLTYPE*)(void*, DDSDESC2*, void**, void*))(vt(dd)[6]))(dd, &sd, &surf, NULL);
    HFONT font = CreateFontA(12, 0, 0, 0, 400, 0, 0, 0, 0x86, 0, 0, 0, 0, NULL);
    HDC screen = GetDC(NULL); HDC memdc = CreateCompatibleDC(screen); ReleaseDC(NULL, screen);
    unsigned short col = 0x5ef7;
    struct Item { const char *s; int n, x, y; unsigned short c; } L[] = {
        {"\xCC\xFA\xBD\xA3 (1)", 7, 100, 80, col},
        {"\xB8\xD6\xBD\xC5\xB0\xA1 (2)", 7, 180, 90, col},
        {"\xCC\xFA\xBD\xA3 (1)", 7, 106, 84, col},
        {"\xBB\xA4\xBC\xD7 (10)", 8, 100, 200, col},
        {"\xB0\xAD\xB0\xA1", 4, 104, 204, col},
        {"\xBF\xB5\xB9\xAE\xB0\xA1 (5)", 8, 400, 300, 0x7fe0},
        {"\xCC\xFA\xBD\xA3 (1)", 7, -4, 50, col},
        {"\xCC\xFA\xBD\xA3 (1)", 7, 770, 680, col},
    };
    int N = (int)(sizeof(L)/sizeof(L[0]));
    for (int i = 0; i < N; i++) L[i].n = (int)strlen(L[i].s);
    /* build caches (dedupe not needed for test) */
    struct Cache *C[16];
    for (int i = 0; i < N; i++) C[i] = build_cache(font, memdc, L[i].s, L[i].n, L[i].c);
    /* compare original vs cached CPU composite */
    clear_surf(surf, 0x1234);
    for (int i = 0; i < N; i++) original_label(surf, font, L[i].s, L[i].n, L[i].x, L[i].y, L[i].c);
    DDSDESC2 sdo; unsigned char *orig = snap(surf, &sdo); int pitch = sdo.lPitch;
    clear_surf(surf, 0x1234);
    DDSDESC2 sdl; memset(&sdl, 0, sizeof sdl); sdl.dwSize = sizeof sdl; LOCK(surf, &sdl);
    for (int i = 0; i < N; i++) { draw_boxes_mem((unsigned char*)sdl.lpSurface, sdl.lPitch, L[i].x, L[i].y, L[i].n, 0x7fff); draw_cache_mem((unsigned char*)sdl.lpSurface, sdl.lPitch, C[i], L[i].x, L[i].y); }
    UNLOCK(surf);
    DDSDESC2 sdg; unsigned char *got = snap(surf, &sdg);
    int diff = 0, fx = -1, fy = -1; unsigned short ov = 0, gv = 0;
    for (int y = 0; y < 684; y++) for (int x = 0; x < 800; x++) {
        int o = y * pitch + x * 2; if (orig[o] != got[o] || orig[o+1] != got[o+1]) { if (!diff) { fx = x; fy = y; ov = *(unsigned short*)(orig+o); gv = *(unsigned short*)(got+o); } diff++; }
    }
    printf("pixel diff original vs cached DIB CPU composite (%d labels incl overlaps/clipping): %d pixels (first %d,%d orig=%04x got=%04x)\n", N, diff, fx, fy, ov, gv);
    if (diff) {
        int shown = 0;
        for (int y = 0; y < 684 && shown < 12; y++) for (int x = 0; x < 800 && shown < 12; x++) {
            int o = y * pitch + x * 2; if (orig[o] != got[o] || orig[o+1] != got[o+1]) { printf("  (%d,%d) orig=%04x got=%04x\n", x, y, *(unsigned short*)(orig+o), *(unsigned short*)(got+o)); shown++; }
        }
    }

    /* benchmarks: 10 non-overlap labels cached */
    struct Cache *CB[10]; struct { int x, y, n; unsigned short c; } pos[10];
    for (int i = 0; i < 10; i++) { CB[i] = C[i % 5]; pos[i].x = 40 + (i % 5) * 140; pos[i].y = 60 + (i / 5) * 70; pos[i].n = L[i % 5].n; pos[i].c = col; }
    int frames = 100;
    LARGE_INTEGER a;
    /* Lock/unlock only */
    QueryPerformanceCounter(&a);
    for (int f = 0; f < frames; f++) { DDSDESC2 d; memset(&d, 0, sizeof d); d.dwSize = sizeof d; LOCK(surf, &d); UNLOCK(surf); }
    printf("LOCK+UNLOCK once/frame: %.4f ms/frame\n", msdiff(&a, &freq) / frames);
    /* CPU composite 10 labels one lock */
    QueryPerformanceCounter(&a);
    for (int f = 0; f < frames; f++) {
        DDSDESC2 d; memset(&d, 0, sizeof d); d.dwSize = sizeof d; LOCK(surf, &d);
        for (int i = 0; i < 10; i++) { draw_boxes_mem((unsigned char*)d.lpSurface, d.lPitch, pos[i].x, pos[i].y, pos[i].n, 0x7fff); draw_cache_mem((unsigned char*)d.lpSurface, d.lPitch, CB[i], pos[i].x, pos[i].y); }
        UNLOCK(surf);
    }
    double t10 = msdiff(&a, &freq) / frames;
    printf("CPU cached full labels 10/frame (one lock): %.4f ms/frame (%.4f ms/item)\n", t10, t10 / 10);
    /* 40 labels */
    QueryPerformanceCounter(&a);
    for (int f = 0; f < 40; f++) {
        DDSDESC2 d; memset(&d, 0, sizeof d); d.dwSize = sizeof d; LOCK(surf, &d);
        for (int i = 0; i < 40; i++) { int x = 20 + (i % 8) * 95, y = 30 + (i / 8) * 100; draw_boxes_mem((unsigned char*)d.lpSurface, d.lPitch, x, y, pos[i % 10].n, 0x7fff); draw_cache_mem((unsigned char*)d.lpSurface, d.lPitch, CB[i % 10], x, y); }
        UNLOCK(surf);
    }
    double t40 = msdiff(&a, &freq) / 40;
    printf("CPU cached full labels 40/frame (one lock): %.4f ms/frame (%.4f ms/item)\n", t40, t40 / 40);
    QueryPerformanceCounter(&a);
    for (int f = 0; f < frames; f++) {
        for (int i = 0; i < 10; i++) {
            DDSDESC2 d; memset(&d, 0, sizeof d); d.dwSize = sizeof d; LOCK(surf, &d);
            draw_boxes_mem((unsigned char*)d.lpSurface, d.lPitch, pos[i].x, pos[i].y, pos[i].n, 0x7fff);
            draw_cache_mem((unsigned char*)d.lpSurface, d.lPitch, CB[i], pos[i].x, pos[i].y);
            UNLOCK(surf);
        }
    }
    { double tt = msdiff(&a, &freq) / frames; printf("CPU cached full labels 10/frame (lock per label): %.4f ms/frame (%.4f ms/item)\n", tt, tt / 10); }
    /* 4 DDraw Blt boxes + CPU cached text with lock per item? */
    QueryPerformanceCounter(&a);
    for (int f = 0; f < frames; f++) {
        for (int i = 0; i < 10; i++) {
            DDBLTFX_ fx; RECT rc; memset(&fx, 0, sizeof fx); fx.dwSize = 100; fx.dwFillColor = col; int x = pos[i].x, y = pos[i].y, w = 7 * 6, h = 12;
            rc.left = x - 3; rc.top = y - 3; rc.right = rc.left + w + 5; rc.bottom = rc.top + 1; BLT(surf, &rc, &fx, 0x1000400);
            rc.left = x - 3; rc.top = y + 1 + h; rc.right = rc.left + w + 5; rc.bottom = rc.top + 1; BLT(surf, &rc, &fx, 0x1000400);
            rc.left = x - 4; rc.top = y - 2; rc.right = rc.left + 1; rc.bottom = rc.top + h + 3; BLT(surf, &rc, &fx, 0x1000400);
            rc.left = x + 2 + w; rc.top = y - 2; rc.right = rc.left + 1; rc.bottom = rc.top + h + 3; BLT(surf, &rc, &fx, 0x1000400);
            DDSDESC2 d; memset(&d, 0, sizeof d); d.dwSize = sizeof d; LOCK(surf, &d); draw_cache_mem((unsigned char*)d.lpSurface, d.lPitch, CB[i], x, y); UNLOCK(surf);
        }
    }
    printf("4 DDraw Blt + per-item Lock CPU text, 10 labels: %.4f ms/frame\n", msdiff(&a, &freq) / frames);
    /* build cache cost */
    QueryPerformanceCounter(&a);
    for (int i = 0; i < 10; i++) { struct Cache *cc = build_cache(font, memdc, L[0].s, L[0].n, col); free(cc->px); free(cc->text); free(cc); }
    printf("cache build cost per unique label (incl DIB create): %.3f ms/item\n", msdiff(&a, &freq) / 10);
    return 0;
}
