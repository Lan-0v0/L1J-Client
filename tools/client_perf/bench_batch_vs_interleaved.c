#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <string.h>
typedef long HRESULT;
typedef struct { DWORD dwSize; DWORD dwFlags; DWORD dwHeight; DWORD dwWidth; LONG lPitch;
    DWORD dwBackBufferCount; DWORD dwMipMapCount; DWORD dwAlphaBitDepth; DWORD dwReserved;
    void *lpSurface; DWORD ck1a, ck1b, ck2a, ck2b, ck3a, ck3b, ck4a, ck4b;
    BYTE pixfmt[32]; struct { DWORD caps; DWORD caps2; DWORD caps3; DWORD caps4; DWORD reserved2; } ddsCaps; } DDSDESC2;
typedef struct { DWORD dwSize; DWORD dwDDFX; DWORD dwROP; DWORD dwDDROP; DWORD dwRotationAngle;
    DWORD dwZBufferOpCode; DWORD dwZBufferLow; DWORD dwZBufferHigh; DWORD dwZBufferBaseDest;
    DWORD dwZDestConstBitDepth; union { DWORD dwZDestConst; void *lpZBufferDest; } u1;
    DWORD dwZSrcConstBitDepth; union { DWORD dwZSrcConst; void *lpZBufferSrc; } u2;
    DWORD dwAlphaEdgeBlendBitDepth; DWORD dwAlphaEdgeBlend; DWORD dwReserved; DWORD dwAlphaDestConstBitDepth;
    union { DWORD dwAlphaDestConst; void *lpAlphaChannel; } u3;
    DWORD dwAlphaSrcConstBitDepth; union { DWORD dwAlphaSrcConst; void *lpAlphaChannel2; } u4;
    DWORD dwFillColor; } DDBLTFX_;
typedef HRESULT (WINAPI *PFN)(void*, void**, void*, void*);
static void **vt(void *o) { return *(void ***)o; }
int main(void) {
    LARGE_INTEGER freq, a, b; QueryPerformanceFrequency(&freq);
    HMODULE hm = LoadLibraryExA("E:\\\xCC\xEC\xCC\xC3\xB1\xB8\xB7\xDD\xCE\xC4\xBC\xFE\\\xD7\xD4\xD1\xD0\xBF\xCD\xBB\xA7\xB6\xCB\\ddraw.dll", NULL, 8);
    PFN pCreate = (PFN)GetProcAddress(hm, "DirectDrawCreateEx");
    unsigned char iid[16] = {0xc0,0x5e,0xe6,0x15,0x9c,0x3b,0xd2,0x11,0xb9,0x2f,0x00,0x60,0x97,0x97,0xea,0x5b};
    void *dd = NULL; pCreate(NULL, &dd, iid, NULL);
    WNDCLASSA wc; memset(&wc,0,sizeof wc); wc.lpfnWndProc=DefWindowProcA; wc.hInstance=GetModuleHandleA(NULL); wc.lpszClassName="PerfW";
    RegisterClassA(&wc); HWND hwnd = CreateWindowExA(0,"PerfW","p",WS_OVERLAPPEDWINDOW,0,0,320,240,NULL,NULL,wc.hInstance,NULL);
    ((HRESULT (STDMETHODCALLTYPE*)(void*,HWND,DWORD))(vt(dd)[20]))(dd,hwnd,8);
    DDSDESC2 sd; memset(&sd,0,sizeof sd); sd.dwSize=sizeof(sd); sd.dwFlags=7; sd.dwHeight=684; sd.dwWidth=800; sd.ddsCaps.caps=0x840;
    void *surf=0; ((HRESULT (STDMETHODCALLTYPE*)(void*,DDSDESC2*,void**,void*))(vt(dd)[6]))(dd,&sd,&surf,NULL);
    HFONT font=CreateFontA(12,0,0,0,400,0,0,0,0x86,0,0,0,0,NULL);
    DDBLTFX_ fx; memset(&fx,0,sizeof fx); fx.dwSize=100; fx.dwFillColor=0xFFFF;
    RECT rc={100,80,260,82};
    #define BLT() ((HRESULT (STDMETHODCALLTYPE*)(void*,RECT*,void*,RECT*,DWORD,DDBLTFX_*))(vt(surf)[5]))(surf,&rc,NULL,NULL,0x1000400,&fx)
    #define GETDC(p) ((HRESULT (STDMETHODCALLTYPE*)(void*,HDC*))(vt(surf)[17]))(surf,(p))
    #define RELDC(h) ((HRESULT (STDMETHODCALLTYPE*)(void*,HDC))(vt(surf)[26]))(surf,(h))
    const char *txt="\xCC\xFA\xBD\xA3 (1)"; int n=strlen(txt); SIZE sz;
    int frames=60, K=10;
    // warmup
    for(int i=0;i<20;i++){BLT();HDC dc=0;GETDC(&dc);if(dc){SelectObject(dc,font);ExtTextOutA(dc,20,20,0,0,txt,n,0);RELDC(dc);}}
    QueryPerformanceCounter(&a);
    for(int f=0;f<frames;f++){
        for(int i=0;i<K;i++){
            BLT();BLT();BLT();BLT();
            HDC dc=0; GETDC(&dc); if(dc){SelectObject(dc,font);SetBkMode(dc,1);SetTextColor(dc,0xFFFFFF);ExtTextOutA(dc,19,19,0,0,txt,n,0);ExtTextOutA(dc,21,19,0,0,txt,n,0);ExtTextOutA(dc,20,18,0,0,txt,n,0);ExtTextOutA(dc,20,20,0,0,txt,n,0);ExtTextOutA(dc,20,19,0,0,txt,n,0);GetTextExtentPoint32A(dc,txt,n,&sz);RELDC(dc);}
        }
    }
    QueryPerformanceCounter(&b); printf("10 items interleaved (as client): %.2f ms/frame\n",(double)(b.QuadPart-a.QuadPart)*1000.0/freq.QuadPart/frames);
    QueryPerformanceCounter(&a);
    for(int f=0;f<frames;f++){
        for(int i=0;i<K*4;i++) BLT();
        for(int i=0;i<K;i++){
            HDC dc=0; GETDC(&dc); if(dc){SelectObject(dc,font);SetBkMode(dc,1);SetTextColor(dc,0xFFFFFF);ExtTextOutA(dc,19,19,0,0,txt,n,0);ExtTextOutA(dc,21,19,0,0,txt,n,0);ExtTextOutA(dc,20,18,0,0,txt,n,0);ExtTextOutA(dc,20,20,0,0,txt,n,0);ExtTextOutA(dc,20,19,0,0,txt,n,0);GetTextExtentPoint32A(dc,txt,n,&sz);RELDC(dc);}
        }
    }
    QueryPerformanceCounter(&b); printf("10 items batched (blt then text): %.2f ms/frame\n",(double)(b.QuadPart-a.QuadPart)*1000.0/freq.QuadPart/frames);
    QueryPerformanceCounter(&a);
    for(int f=0;f<frames;f++){
        for(int i=0;i<K;i++){
            HDC dc=0; GETDC(&dc); if(dc){SelectObject(dc,font);SetBkMode(dc,1);SetTextColor(dc,0xFFFFFF);ExtTextOutA(dc,19,19,0,0,txt,n,0);ExtTextOutA(dc,21,19,0,0,txt,n,0);ExtTextOutA(dc,20,18,0,0,txt,n,0);ExtTextOutA(dc,20,20,0,0,txt,n,0);ExtTextOutA(dc,20,19,0,0,txt,n,0);GetTextExtentPoint32A(dc,txt,n,&sz);RELDC(dc);}
        }
    }
    QueryPerformanceCounter(&b); printf("10 items text only (no rects)   : %.2f ms/frame\n",(double)(b.QuadPart-a.QuadPart)*1000.0/freq.QuadPart/frames);
    QueryPerformanceCounter(&a);
    for(int f=0;f<frames;f++){ for(int i=0;i<K*4;i++) BLT(); }
    QueryPerformanceCounter(&b); printf("10 items 40 Blt only            : %.2f ms/frame\n",(double)(b.QuadPart-a.QuadPart)*1000.0/freq.QuadPart/frames);
    QueryPerformanceCounter(&a);
    for(int f=0;f<frames;f++){
        for(int i=0;i<K;i++){
            HDC dc=0; GETDC(&dc); if(dc){SelectObject(dc,font);SetBkMode(dc,1);SetTextColor(dc,0xFFFFFF);ExtTextOutA(dc,20,19,0,0,txt,n,0);RELDC(dc);}
        }
    }
    QueryPerformanceCounter(&b); printf("10 items 1 text only (no shadow): %.2f ms/frame\n",(double)(b.QuadPart-a.QuadPart)*1000.0/freq.QuadPart/frames);
    return 0;
}
