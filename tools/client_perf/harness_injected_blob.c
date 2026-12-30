#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>

typedef long HRESULT;
typedef struct { void **lpVtbl; } O;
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
    return ((c & 0xF800u) >> 8) | (((c & 0x07E0u) >> 3) << 8) | ((c & 0x001Fu) << 19);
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
        SelectObject(dc, font); SetBkMode(dc, 1);
        SetTextColor(dc, c565(0));
        ExtTextOutA(dc, x - 1, y, 0, NULL, txt, n, NULL); ExtTextOutA(dc, x + 1, y, 0, NULL, txt, n, NULL);
        ExtTextOutA(dc, x, y - 1, 0, NULL, txt, n, NULL); ExtTextOutA(dc, x, y + 1, 0, NULL, txt, n, NULL);
        SetTextColor(dc, c565(color)); ExtTextOutA(dc, x, y, 0, NULL, txt, n, NULL);
        SIZE sz; GetTextExtentPoint32A(dc, txt, n, &sz); RELDC(surf, dc);
    }
}
static void original_text(void *surf, HFONT font, const char *txt, int n, int x, int y, unsigned short color) {
    HDC dc = NULL; GETDC(surf, &dc);
    if (dc) {
        SelectObject(dc, font); SetBkMode(dc, 1);
        SetTextColor(dc, c565(0));
        ExtTextOutA(dc, x - 1, y, 0, NULL, txt, n, NULL); ExtTextOutA(dc, x + 1, y, 0, NULL, txt, n, NULL);
        ExtTextOutA(dc, x, y - 1, 0, NULL, txt, n, NULL); ExtTextOutA(dc, x, y + 1, 0, NULL, txt, n, NULL);
        SetTextColor(dc, c565(color)); ExtTextOutA(dc, x, y, 0, NULL, txt, n, NULL);
        SIZE sz; GetTextExtentPoint32A(dc, txt, n, &sz); RELDC(surf, dc);
    }
}
static unsigned char *snap(void *surf, DDSDESC2 *sd) {
    memset(sd, 0, sizeof *sd); sd->dwSize = sizeof *sd;
    if (LOCK(surf, sd) != 0) { printf("snap lock fail\n"); return NULL; }
    int pitch = sd->lPitch;
    unsigned char *buf = malloc((size_t)pitch * 684);
    for (int y = 0; y < 684; y++) memcpy(buf + y * pitch, (unsigned char*)sd->lpSurface + (size_t)y * pitch, 800 * 2);
    UNLOCK(surf); return buf;
}
static void clear_surf(void *surf, unsigned short color) { DDBLTFX_ fx; memset(&fx, 0, sizeof fx); fx.dwSize = 100; fx.dwFillColor = color; BLT(surf, NULL, &fx, 0x1000400); }
static int cmp_snap(unsigned char *a, unsigned char *b, int pitch, int *ofx, int *ofy, unsigned short *oa, unsigned short *ob) {
    int diff = 0; *ofx = -1; *ofy = -1;
    for (int y = 0; y < 684; y++) for (int x = 0; x < 800; x++) {
        int o = y * pitch + x * 2;
        if (a[o] != b[o] || a[o + 1] != b[o + 1]) {
            if (!diff) { *ofx = x; *ofy = y; *oa = *(unsigned short*)(a + o); *ob = *(unsigned short*)(b + o); }
            diff++;
        }
    }
    return diff;
}
static double msdiff(LARGE_INTEGER *a, LARGE_INTEGER *f) { LARGE_INTEGER b; QueryPerformanceCounter(&b); return (double)(b.QuadPart - a->QuadPart) * 1000.0 / f->QuadPart; }


static LONG CALLBACK veh(EXCEPTION_POINTERS *ep) {
    CONTEXT *c = ep->ContextRecord;
    if (ep->ExceptionRecord->ExceptionCode != 0xC0000005u) return EXCEPTION_CONTINUE_SEARCH;
    printf("EXC %08lx at %p | eip=%08lx eax=%08lx ebx=%08lx ecx=%08lx edx=%08lx esi=%08lx edi=%08lx ebp=%08lx esp=%08lx\n",
        (unsigned long)ep->ExceptionRecord->ExceptionCode, ep->ExceptionRecord->ExceptionAddress,
        (unsigned long)c->Eip, (unsigned long)c->Eax, (unsigned long)c->Ebx, (unsigned long)c->Ecx, (unsigned long)c->Edx,
        (unsigned long)c->Esi, (unsigned long)c->Edi, (unsigned long)c->Ebp, (unsigned long)c->Esp);
    if (ep->ExceptionRecord->ExceptionAddress == (void*)0x547050 || ep->ExceptionRecord->ExceptionAddress == (void*)0x46c9e0) {
        unsigned int *st = (unsigned int*)0x20000200;
        printf("  state: magic=%08x unsup=%08x entries=%p scratchDC=%p scratchBmp=%p bits=%p font=%p createDIB=%p gdiFlush=%p build=%u hit=%u\n",
            st[0], st[1], (void*)st[2], (void*)st[3], (void*)st[4], (void*)st[5], (void*)st[6], (void*)st[7], (void*)st[8], st[9], st[10]);
        printf("  fakeIAT: VA=%p VF=%p GPA=%p GMH=%p CDC=%p SEL=%p SBO=%p SELOB=%p SBM=%p GTE=%p STC=%p ETO=%p\n",
            *(void**)0x20002820, *(void**)0x20002824, *(void**)0x200024b4, *(void**)0x20002798, *(void**)0x200026fc, *(void**)0x20002690,
            *(void**)0x20002698, *(void**)0x2000269c, *(void**)0x200026a8, *(void**)0x200026a0, *(void**)0x200026a4, *(void**)0x200026a8);
        printf("  globals: pix=%u lang=%x font=%p\n", *(unsigned char*)0x2110226c, *(unsigned int*)0x2110afe4, *(void**)0x21108b54);
    }
    fflush(stdout);
    return EXCEPTION_CONTINUE_SEARCH;
}

typedef void (__cdecl *FN_OPT)(void*, char*, int, int, int, unsigned int, unsigned int, int);

int main(void) {
    setvbuf(stdout, NULL, _IONBF, 0);
    AddVectoredExceptionHandler(1, veh);
    LARGE_INTEGER freq; QueryPerformanceFrequency(&freq);
    /* map everything at high fixed bases and relocate blob's absolute data refs */
    void *pCode = VirtualAlloc((void*)0x22000000, 0x8000, 0x3000, 0x40);
    void *pState = VirtualAlloc((void*)0x20000000, 0x4000, 0x3000, 0x04);
    void *pGa = VirtualAlloc((void*)0x21000000, 0x4000, 0x3000, 0x04);
    void *pGb = VirtualAlloc((void*)0x21100000, 0x20000, 0x3000, 0x04);
    printf("maps: code=%p state=%p ga=%p gb=%p\n", pCode, pState, pGa, pGb);
    if (!pCode || !pState || !pGa || !pGb) return 2;
    const char *blob_path = getenv("L1J_PERF_BLOB");
    if (!blob_path || !*blob_path) blob_path = "D:/opt_blob.bin";
    FILE *f = fopen(blob_path, "rb");
    if (!f) { printf("blob open fail: %s\n", blob_path); return 2; }
    unsigned char tmpb[0x2000]; size_t blobsz = fread(tmpb, 1, 0x2000, f); fclose(f);
    int relocs = 0;
    for (size_t i = 0; i + 4 <= blobsz; i++) {
        unsigned int v = *(unsigned int*)(tmpb + i), nv = v;
        if (v >= 0xcbd000u && v < 0xcbf000u) nv = 0x22000000u + (v - 0xcbd000u);
        else if (v >= 0x70d000u && v < 0x70d400u) nv = 0x22004000u + (v - 0x70d000u);
        else if (v >= 0xcb0000u && v < 0xcb3000u) nv = 0x20000000u + (v - 0xcb0000u);
        else if (v == 0x762a98u || v == 0x762a60u) nv = 0x21000000u + (v - 0x760000u);
        else if (v >= 0x7a0000u && v < 0x7b0000u) nv = 0x21100000u + (v - 0x7a0000u);
        if (nv != v) { *(unsigned int*)(tmpb + i) = nv; relocs++; }
    }
    memcpy(pCode, tmpb, blobsz);
    printf("blob loaded %u bytes, relocs %d\n", (unsigned)blobsz, relocs);
    #define FB(x) ((void*)(0x20000000u + ((unsigned)(x) - 0xcb0000u)))
    #define FSLOT(x) ((void*)(0x22004000u + ((unsigned)(x) - 0x70d000u)))
    #define FOFF(x) (*(unsigned int*)(uintptr_t)(0x21000000u + ((unsigned)(x) - 0x760000u)))
    #define FL(x) (*(unsigned int*)(uintptr_t)(0x21100000u + ((unsigned)(x) - 0x7a0000u)))

    /* fake IAT */
    HMODULE kg = GetModuleHandleA("kernel32.dll"), gg = LoadLibraryA("gdi32.dll");
    *(void**)FSLOT(0x70d268) = (void*)GetProcAddress(kg, "GetProcAddress");
    *(void**)FSLOT(0x70d1c4) = (void*)GetProcAddress(kg, "GetModuleHandleA");
    *(void**)FSLOT(0x70d194) = (void*)GetProcAddress(kg, "VirtualAlloc");
    *(void**)FSLOT(0x70d190) = (void*)GetProcAddress(kg, "VirtualFree");
    *(void**)FSLOT(0x70d058) = (void*)GetProcAddress(gg, "CreateCompatibleDC");
    *(void**)FSLOT(0x70d060) = (void*)GetProcAddress(gg, "DeleteDC");
    *(void**)FSLOT(0x70d0c4) = (void*)GetProcAddress(gg, "SelectObject");
    *(void**)FSLOT(0x70d0cc) = (void*)GetProcAddress(gg, "DeleteObject");
    *(void**)FSLOT(0x70d0b0) = (void*)GetProcAddress(gg, "SetBkMode");
    *(void**)FSLOT(0x70d0b4) = (void*)GetProcAddress(gg, "GetTextExtentPoint32A");
    *(void**)FSLOT(0x70d0b8) = (void*)GetProcAddress(gg, "SetTextColor");
    *(void**)FSLOT(0x70d0bc) = (void*)GetProcAddress(gg, "ExtTextOutA");

    /* relocated game globals */
    FOFF(0x762a98) = 0x7fff;
    FOFF(0x762a60) = 0;
    *(unsigned char*)(uintptr_t)(0x21100000u + (0x7a226c - 0x7a0000)) = 1;
    FL(0x7aafe4) = 0x3a8;
    *(int*)(uintptr_t)(0x21100000u + (0x7ab4d0 - 0x7a0000)) = 0;
    *(int*)(uintptr_t)(0x21100000u + (0x7ab4d4 - 0x7a0000)) = 0;

    puts("setup done; loading ddraw");
    const char *ddraw_path = getenv("L1J_DDRAW_PATH");
    HMODULE hm = ddraw_path && *ddraw_path
        ? LoadLibraryExA(ddraw_path, NULL, 8)
        : LoadLibraryExA("ddraw.dll", NULL, 0);
    if (!hm) { printf("ddraw load fail %lu\n", GetLastError()); return 3; }
    PFN_DDCreateEx pCreate = (PFN_DDCreateEx)GetProcAddress(hm, "DirectDrawCreateEx");
    unsigned char iid[16] = {0xc0,0x5e,0xe6,0x15,0x9c,0x3b,0xd2,0x11,0xb9,0x2f,0x00,0x60,0x97,0x97,0xea,0x5b};
    puts("ddraw loaded");
    void *dd = NULL; pCreate(NULL, &dd, iid, NULL);
    printf("dd=%p\n", dd);
    WNDCLASSA wc; memset(&wc, 0, sizeof wc); wc.lpfnWndProc = DefWindowProcA; wc.hInstance = GetModuleHandleA(NULL); wc.lpszClassName = "OptHarnessW"; RegisterClassA(&wc);
    HWND hwnd = CreateWindowExA(0, "OptHarnessW", "p", WS_OVERLAPPEDWINDOW, 0, 0, 320, 240, NULL, NULL, wc.hInstance, NULL);
    ((HRESULT (STDMETHODCALLTYPE*)(void*, HWND, DWORD))(vt(dd)[20]))(dd, hwnd, 8);
    DDSDESC2 sd; memset(&sd, 0, sizeof sd); sd.dwSize = sizeof sd; sd.dwFlags = 7; sd.dwHeight = 684; sd.dwWidth = 800; sd.ddsCaps.caps = 0x840;
    void *surf = NULL; ((HRESULT (STDMETHODCALLTYPE*)(void*, DDSDESC2*, void**, void*))(vt(dd)[6]))(dd, &sd, &surf, NULL);
    printf("surf=%p\n", surf);
    HFONT font = CreateFontA(12, 0, 0, 0, 400, 0, 0, 0, 0x86, 0, 0, 0, 0, NULL);
    FL(0x7a8b54) = (unsigned int)(uintptr_t)font;
    /* 入口偏移由 verify_client_perf.py 按 client_perf_meta.txt 通过 -DENTRY_*_OFF 传入 */
#ifndef ENTRY_LABEL_OFF
#define ENTRY_LABEL_OFF 0x1090u
#endif
#ifndef ENTRY_TEXT_OFF
#define ENTRY_TEXT_OFF 0x10e0u
#endif
    FN_OPT opt_label = (FN_OPT)(0x22000000u + ENTRY_LABEL_OFF), opt_text = (FN_OPT)(0x22000000u + ENTRY_TEXT_OFF);

    /* labels: real GBK strings, overlap, clipping, multiple colors */
    struct { const char *s; int x, y; unsigned short c; } L[] = {
        {"\xCC\xFA\xBD\xA3 (1)", 100, 80, 0x5ef7},
        {"\xB8\xD6\xBD\xC5\xB0\xA1 (2)", 180, 90, 0x5ef7},
        {"\xCC\xFA\xBD\xA3 (1)", 106, 84, 0x5ef7},
        {"\xBB\xA4\xBC\xD7 (10)", 100, 200, 0x7fe0},
        {"\xB0\xAD\xB0\xA1", 104, 204, 0x7f99},
        {"\xBF\xB5\xB9\xAE\xB0\xA1 (5)", 400, 300, 0x7fe0},
        {"\xCC\xFA\xBD\xA3 (1)", -4, 50, 0x5ef7},
        {"\xCC\xFA\xBD\xA3 (1)", 770, 680, 0x5ef7},
    };
    int N = sizeof(L) / sizeof(L[0]);
    int lens[16]; for (int i = 0; i < N; i++) lens[i] = (int)strlen(L[i].s);

    /* label comparison */
    clear_surf(surf, 0x1234);
    for (int i = 0; i < N; i++) original_label(surf, font, L[i].s, lens[i], L[i].x, L[i].y, L[i].c);
    DDSDESC2 s1; unsigned char *A = snap(surf, &s1); int pitch = s1.lPitch;
    clear_surf(surf, 0x1234);
    puts("calling opt_label...");
    for (int i = 0; i < N; i++) { printf("  call %d\n", i); opt_label(surf, (char*)L[i].s, lens[i], L[i].x, L[i].y, L[i].c, 0, 0); lens[i] = (int)strlen(L[i].s); }
    puts("opt_label calls done");

    DDSDESC2 s2; unsigned char *B = snap(surf, &s2);
    int fx, fy; unsigned short oa, ob;
    int diff = cmp_snap(A, B, pitch, &fx, &fy, &oa, &ob);
    printf("LABEL compare: diff=%d (first %d,%d orig=%04x got=%04x)\n", diff, fx, fy, oa, ob);
    if (diff) {
        int shown = 0;
        for (int y = 0; y < 684 && shown < 12; y++) for (int x = 0; x < 800 && shown < 12; x++) { int o = y * pitch + x * 2; if (A[o] != B[o] || A[o+1] != B[o+1]) { printf(" diff (%d,%d) orig=%04x got=%04x\n", x, y, *(unsigned short*)(A+o), *(unsigned short*)(B+o)); shown++; } }
    }

    const char *T1 = "\xB0\xAD\xB0\xA1"; int T1x = 300, T1y = 500; unsigned short T1c = 0x4b7f;
    const char *T2 = "\xB0\xAD\xB0\xA1"; int T2x = 304, T2y = 503; unsigned short T2c = 0x7f99;
    const char *T3 = "\xC0\xCC\xB8\xA7"; int T3x = -5, T3y = 670; unsigned short T3c = 0x7fff;
    clear_surf(surf, 0x2345);
    original_text(surf, font, T1, (int)strlen(T1), T1x, T1y, T1c);
    original_text(surf, font, T2, (int)strlen(T2), T2x, T2y, T2c);
    original_text(surf, font, T3, (int)strlen(T3), T3x, T3y, T3c);
    unsigned char *A2 = snap(surf, &s1);
    clear_surf(surf, 0x2345);
    opt_text(surf, (char*)T1, (int)strlen(T1), T1x, T1y, T1c, 0, 0);
    opt_text(surf, (char*)T2, (int)strlen(T2), T2x, T2y, T2c, 0, 0);
    opt_text(surf, (char*)T3, (int)strlen(T3), T3x, T3y, T3c, 0, 0);
    unsigned char *B2 = snap(surf, &s2);
    diff = cmp_snap(A2, B2, pitch, &fx, &fy, &oa, &ob);
    printf("TEXT  compare: diff=%d (first %d,%d orig=%04x got=%04x)\n", diff, fx, fy, oa, ob);

    int K = 10, frames = 60;
    LARGE_INTEGER ta;
    QueryPerformanceCounter(&ta);
    for (int fr = 0; fr < frames; fr++) for (int i = 0; i < K; i++) original_label(surf, font, L[i % 5].s, lens[i % 5], 60 + (i % 5) * 140, 80 + (i / 5) * 80, L[i % 5].c);
    double torig = msdiff(&ta, &freq) / frames;
    QueryPerformanceCounter(&ta);
    for (int fr = 0; fr < frames; fr++) for (int i = 0; i < K; i++) opt_label(surf, (char*)L[i % 5].s, lens[i % 5], 60 + (i % 5) * 140, 80 + (i / 5) * 80, L[i % 5].c, 0, 0);
    double topt = msdiff(&ta, &freq) / frames;
    printf("PERF 10 labels/frame: original %.3f ms -> injected %.4f ms (%.1fx)\n", torig, topt, torig / topt);
    return diff ? 1 : 0;
}
