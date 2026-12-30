/* ------------------------------------------------------------------
 * L1J-CN 客户端掉落物标签绘制优化（像素等价缓存版）
 *
 * 目标：完全保留原有像素结果、叠放次序、裁边行为和标签样式，只把
 *       “每帧每件物品 4xDirectDraw COLORFILL Blt + GetDC/5xExtTextOutA/ReleaseDC”
 *       改为 “缓存整块标签文本位图 + 每件一次 Lock 后 CPU 写入”。
 *
 * 原理：
 *   1. 标签边框固定为 4 条 1px 白线（颜色取 DAT_00762a98=0x7fff），
 *      文本为黑描边 4 次 + 主色 1 次（与原 FUN_0046c3a0 完全相同的 5 次 ExtTextOutA）。
 *   2. 首次遇到某 (text,len,mainColor,outlineColor) 时，在 1024x32 的 16bpp RGB565
 *      DIB 里以洋红 0xF81F 为键色，用同一 HDC/字体跑同样的 5 次 ExtTextOutA，
 *      扫描出实际着色像素，整块缓存（含键色透明信息）。
 *   3. 之后每帧只做纯内存合成：先按 DDraw 的矩形规则画 4 条边框（越界矩形整个不画，
 *      与 DDraw Blt 拒绝出界矩形一致），再按原顺序覆盖缓存的文本像素（键色不写）。
 *   4. 文本缓存键包含字体句柄、文本字节、len、主色、描边色；字体变化时整体重置。
 *      遇到代码页非 936 / 非 RGB565 / 文本含转义控制符 / 超长 / 锁表面失败等
 *      情况一律回退原绘制路径（4 次 0x547050 + 0x46c9e0），确保视觉与功能不变。
 *
 * 注入地址：.imp 段扩展区 VA 0xcbd000（文件末尾追加、扩大 .imp 段映射；避开客户端运行时数据缓冲）
 * 状态区  ：扩展区尾部 VA 0xcbe200（RWX 段，随 exe 映射，不在原镜像内）
 * 入口    ：opt_label_draw（掉落物标签=4 框线+文字）、opt_text_draw（纯文字，NPC 名等），
 *           参数均与原 FUN_0046c9e0 完全一致（cdecl，调用方清栈）。
 * ------------------------------------------------------------------ */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef long HRESULT;

#define ADDR_SURFACE_GLOBAL 0x7a83f0u
#define ADDR_BOX_COLOR      0x762a98u
#define ADDR_OUTLINE_DEFAULT 0x762a60u
#define ADDR_FONT_MAIN      0x7a8b54u
#define ADDR_LANG           0x7aafe4u
#define ADDR_PIXFMT_MODE    0x7a226cu
#define ADDR_OFF_X          0x7ab4d0u
#define ADDR_OFF_Y          0x7ab4d4u
#define ADDR_FN_BOX         0x547050u
#define ADDR_FN_TEXT        0x46c9e0u

/* 原版客户端 IAT 槽位（重建镜像中 slot_map 的原始槽 VA）。
 * 注意：不能用 .imp 段内临时 IAT 的地址（0xcb2xxx）——那是 build.py 重建时的布局产物，
 * 导入模块归组一变地址就会错位（曾导致 Win7 修复重建后 perf_label 调到错误 API、进入游戏闪退）。
 * 原始槽 0x70dxxx 随镜像固定不变，且加载器同样会把解析后的函数指针写入这里。 */
#define IAT_VirtualAlloc    0x70d194u
#define IAT_VirtualFree     0x70d190u
#define IAT_GetProcAddress  0x70d268u
#define IAT_GetModuleHandleA 0x70d1c4u
#define IAT_CreateCompatibleDC 0x70d058u
#define IAT_DeleteDC        0x70d060u
#define IAT_SelectObject    0x70d0c4u
#define IAT_DeleteObject    0x70d0ccu
#define IAT_SetBkMode       0x70d0b0u
#define IAT_GetTextExtent   0x70d0b4u
#define IAT_SetTextColor    0x70d0b8u
#define IAT_ExtTextOutA     0x70d0bcu

/* 状态区 VA 由构建脚本从 layout.json 读取后经 -DSTATE_ADDR=... 注入，避免多处写死。 */
#ifndef STATE_ADDR
#error "STATE_ADDR must be provided by build_client_perf_blob.py (layout.json)"
#endif
#define MAGIC               0x4C314F50u   /* "L1OP" */
#define KEY_COLOR           0xF81Fu
#define PAD                 8
#define SCR_W               1024
#define SCR_H               32
#define SLOTS               1024u

typedef struct {
    void *px;            /* 缓存像素（w*h 个 u16，含键色）；空标签可为 0 */
    u32 valid;
    u32 hash;
    u32 len;
    u32 mainColor;
    u32 outlineColor;
    s32 w, h;
    s32 offx, offy;      /* 缓存原点相对文本绘制原点 (x,y) 的偏移 */
    char key[64];
} Entry;                 /* 104 bytes */

typedef struct {
    u32 magic;
    u32 unsupported;
    void *entries;       /* Entry[SLOTS] */
    void *scratchDC;
    void *scratchBmp;
    void *scratchBits;
    void *font;          /* 当前缓存对应的字体句柄 */
    void *pCreateDIBSection;
    void *pGdiFlush;
    u32 buildCount;
    u32 hitCount;
} State;

#define S ((State *)STATE_ADDR)

/* DESCSIZE must be 124 bytes (DDSURFACEDESC2) */
typedef struct {
    u32 dwSize, dwFlags, dwHeight, dwWidth;
    s32 lPitch;
    u32 b0, b1, b2, b3;
    void *lpSurface;
    u32 pad[21];
} LOCKDESC;

typedef struct {
    u32 biSize, biWidth, biHeight;
    u16 biPlanes, biBitCount;
    u32 biCompression, biSizeImage;
    s32 biXPelsPerMeter, biYPelsPerMeter;
    u32 biClrUsed, biClrImportant;
    u32 masks[3];
} DIBINFO;

typedef void *(__stdcall *FN_VirtualAlloc)(void *, u32, u32, u32);
typedef int (__stdcall *FN_VirtualFree)(void *, u32, u32);
typedef void *(__stdcall *FN_GetProcAddress)(void *, const char *);
typedef void *(__stdcall *FN_GetModuleHandleA)(const char *);
typedef void *(__stdcall *FN_CreateCompatibleDC)(void *);
typedef int (__stdcall *FN_DeleteDC)(void *);
typedef void *(__stdcall *FN_SelectObject)(void *, void *);
typedef int (__stdcall *FN_DeleteObject)(void *);
typedef int (__stdcall *FN_SetBkMode)(void *, int);
typedef int (__stdcall *FN_GetTextExtent)(void *, const char *, int, void *);
typedef u32 (__stdcall *FN_SetTextColor)(void *, u32);
typedef int (__stdcall *FN_ExtTextOutA)(void *, int, int, u32, void *, const char *, u32, void *);
typedef void *(__stdcall *FN_CreateDIBSection)(void *, void *, u32, void **, void *, u32);
typedef int (__stdcall *FN_GdiFlush)(void);

typedef void (__cdecl *FN_Box)(void *, int, int, int, int, u32);
typedef void (__cdecl *FN_Text)(void *, char *, int, int, int, u32, u32, int);
typedef s32 (__stdcall *FN_GetDC)(void *, void **);
typedef s32 (__stdcall *FN_ReleaseDC)(void *, void *);
typedef s32 (__stdcall *FN_Lock)(void *, void *, LOCKDESC *, u32, void *);
typedef s32 (__stdcall *FN_Unlock)(void *, void *);

static void my_zero(void *p, u32 n) {
    u8 *q = (u8 *)p;
    while (n--) *q++ = 0;
}
static u32 my_len(const char *s) {
    u32 n = 0;
    while (s[n]) n++;
    return n;
}
static int my_same(const char *a, const char *b, u32 n) {
    while (n--) { if ((u8)*a++ != (u8)*b++) return 0; }
    return 1;
}
static void my_copy(char *d, const char *s, u32 n) {
    while (n--) *d++ = *s++;
}
static u32 to_colorref(u32 c) {
    /* 与客户端 FUN_0046c3a0 的 RGB565 分支一致的截断式转换 */
    return ((c & 0xF800u) >> 8) | (((c & 0x07E0u) >> 3) << 8) | ((c & 0x001Fu) << 19);
}
static u32 label_hash(const char *text, u32 len, u32 mainColor, u32 outlineColor) {
    u32 h = 2166136261u;
    u32 i;
    for (i = 0; i < len; i++) { h ^= (u8)text[i]; h *= 16777619u; }
    h ^= len; h *= 16777619u;
    h ^= mainColor; h *= 16777619u;
    h ^= outlineColor; h *= 16777619u;
    return h;
}
static int has_escape(const char *text, u32 len) {
    u32 i = 0;
    while (i < len) {
        u8 c = (u8)text[i];
        if (c == '\\') return 1;
        if (c >= 0x81) { if (i + 1 >= len) break; i += 2; }
        else i++;
    }
    return 0;
}

static void fallback_any(void *surf, char *text, int len, int x, int y,
                         u32 mainColor, u32 outlineColor, int flag, int with_boxes) {
    u32 w = (u32)len * 6u;
    u32 boxColor = *(u32 *)ADDR_BOX_COLOR;
    FN_Box fbox = (FN_Box)ADDR_FN_BOX;
    FN_Text ftext = (FN_Text)ADDR_FN_TEXT;
    if (with_boxes) {
        fbox(surf, x - 3, y - 3, (int)w + 5, 1, boxColor);
        fbox(surf, x - 3, y + 1 + 12, (int)w + 5, 1, boxColor);
        fbox(surf, x - 4, y - 2, 1, 12 + 3, boxColor);
        fbox(surf, x + 2 + (int)w, y - 2, 1, 12 + 3, boxColor);
    }
    ftext(surf, text, len, x, y, mainColor, outlineColor, flag);
}

static void reset_cache(void) {
    Entry *es = (Entry *)S->entries;
    u32 i;
    if (es) {
        for (i = 0; i < SLOTS; i++) {
            if (es[i].valid && es[i].px) {
                ((FN_VirtualFree)(*(void **)IAT_VirtualFree))(es[i].px, 0, 0x8000u);
            }
            es[i].valid = 0;
            es[i].px = 0;
        }
    }
    S->font = *(void **)ADDR_FONT_MAIN;
}

static int init_state(void) {
    FN_VirtualAlloc valloc = (FN_VirtualAlloc)(*(void **)IAT_VirtualAlloc);
    FN_GetProcAddress gpa = (FN_GetProcAddress)(*(void **)IAT_GetProcAddress);
    FN_GetModuleHandleA gmh = (FN_GetModuleHandleA)(*(void **)IAT_GetModuleHandleA);
    FN_CreateCompatibleDC ccdc = (FN_CreateCompatibleDC)(*(void **)IAT_CreateCompatibleDC);
    FN_SelectObject sel = (FN_SelectObject)(*(void **)IAT_SelectObject);
    FN_SetBkMode bkm = (FN_SetBkMode)(*(void **)IAT_SetBkMode);
    void *hm;
    void *dc;
    void *bmp;
    void *bits = 0;
    DIBINFO bi;
    u32 i;

    if (S->magic == MAGIC) return S->unsupported == 0;
    my_zero(S, sizeof(State));
    S->magic = MAGIC;
    S->unsupported = 1;
    /* 写入-回读自检：状态区在 .imp 扩展区尾部（RWX）；若不可写/被占用则永久禁用优化、走原路径。 */
    S->buildCount = 0xA5A55A5Au;
    if (S->magic != MAGIC || S->buildCount != 0xA5A55A5Au || S->unsupported != 1) {
        S->unsupported = 1;
        return 0;
    }
    S->buildCount = 0;
    if (S->buildCount != 0) { S->unsupported = 1; return 0; }

    S->entries = valloc(0, sizeof(Entry) * SLOTS, 0x3000u, 0x04u); /* COMMIT|RESERVE, RW */
    if (!S->entries) return 0;
    hm = gmh("gdi32.dll");
    if (!hm) return 0;
    S->pCreateDIBSection = gpa(hm, "CreateDIBSection");
    S->pGdiFlush = gpa(hm, "GdiFlush");
    if (!S->pCreateDIBSection) return 0;
    dc = ccdc(0);
    if (!dc) return 0;
    S->scratchDC = dc;
    my_zero(&bi, sizeof(bi));
    bi.biSize = 40;
    bi.biWidth = SCR_W;
    bi.biHeight = -SCR_H;
    bi.biPlanes = 1;
    bi.biBitCount = 16;
    bi.biCompression = 3; /* BI_BITFIELDS */
    bi.masks[0] = 0xF800u;
    bi.masks[1] = 0x07E0u;
    bi.masks[2] = 0x001Fu;
    bmp = ((FN_CreateDIBSection)S->pCreateDIBSection)(dc, &bi, 0, &bits, 0, 0);
    if (!bmp || !bits) return 0;
    S->scratchBmp = bmp;
    S->scratchBits = bits;
    sel(dc, bmp);
    bkm(dc, 1); /* TRANSPARENT */
    S->font = *(void **)ADDR_FONT_MAIN;
    if (S->font) sel(dc, S->font);
    /* zero entries already from VirtualAlloc */
    for (i = 0; i < SLOTS; i++) ((Entry *)S->entries)[i].valid = 0;
    S->unsupported = 0;
    return 1;
}

static void fill_key_scratch(void) {
    u32 *p = (u32 *)S->scratchBits;
    u32 n = (SCR_W * SCR_H) / 2u;
    u32 v = 0xF81FF81Fu; /* two KEY pixels */
    while (n--) *p++ = v;
}

static Entry *get_or_build(const char *text, u32 len, u32 mainColor, u32 outlineColor) {
    u32 hash = label_hash(text, len, mainColor, outlineColor);
    Entry *e = &((Entry *)S->entries)[hash & (SLOTS - 1u)];
    FN_VirtualAlloc valloc = (FN_VirtualAlloc)(*(void **)IAT_VirtualAlloc);
    FN_VirtualFree vfree = (FN_VirtualFree)(*(void **)IAT_VirtualFree);
    FN_SelectObject sel = (FN_SelectObject)(*(void **)IAT_SelectObject);
    FN_SetTextColor stc = (FN_SetTextColor)(*(void **)IAT_SetTextColor);
    FN_ExtTextOutA eto = (FN_ExtTextOutA)(*(void **)IAT_ExtTextOutA);
    FN_GetTextExtent gte = (FN_GetTextExtent)(*(void **)IAT_GetTextExtent);
    FN_DeleteObject del = (FN_DeleteObject)(*(void **)IAT_DeleteObject);
    void *dc = S->scratchDC;
    u16 *bits = (u16 *)S->scratchBits;
    u16 outPix, mainPix;
    u32 sz[2];
    s32 minx, miny, maxx, maxy, x, y, W, H;
    u32 i, n;

    if (e->valid && e->hash == hash && e->len == len &&
        e->mainColor == mainColor && e->outlineColor == outlineColor &&
        my_same(e->key, text, len)) {
        S->hitCount++;
        return e;
    }

    /* 估算文本范围，超出临时画布则放弃缓存 */
    if (!gte(dc, text, (int)len, sz)) return 0;
    if (sz[0] + PAD * 2 + 2 > SCR_W || sz[1] + PAD * 2 + 2 > SCR_H) return 0;
    if (mainColor == KEY_COLOR || outlineColor == KEY_COLOR) return 0;

    fill_key_scratch();
    stc(dc, to_colorref(outlineColor));
    eto(dc, PAD - 1, PAD, 0, 0, text, len, 0);
    eto(dc, PAD + 1, PAD, 0, 0, text, len, 0);
    eto(dc, PAD, PAD - 1, 0, 0, text, len, 0);
    eto(dc, PAD, PAD + 1, 0, 0, text, len, 0);
    stc(dc, to_colorref(mainColor));
    eto(dc, PAD, PAD, 0, 0, text, len, 0);
    if (S->pGdiFlush) ((FN_GdiFlush)S->pGdiFlush)();

    outPix = (u16)outlineColor;
    mainPix = (u16)mainColor;
    minx = SCR_W; miny = SCR_H; maxx = -1; maxy = -1;
    W = SCR_W;
    H = SCR_H;
    for (y = 0; y < H; y++) {
        u16 *row = bits + y * SCR_W;
        for (x = 0; x < W; x++) {
            u16 v = row[x];
            if (v != KEY_COLOR) {
                /* 正常字体应为非抗锯齿位图，只会出现描边/主色两种像素；出现其它值
                   说明字体平滑状态变化，缓存会依赖背景色，直接回退原路径。 */
                if (v != outPix && v != mainPix) {
                    /* 主色/描边色经 GDI 565 映射后可能等于原始 565 值；不一致则放弃 */
                    return 0;
                }
                if (x < minx) minx = x;
                if (x > maxx) maxx = x;
                if (y < miny) miny = y;
                if (y > maxy) maxy = y;
            }
        }
    }

    if (e->valid && e->px) {
        vfree(e->px, 0, 0x8000u);
        e->px = 0;
    }
    e->valid = 0;

    if (maxx < 0) {
        e->px = 0; e->w = 0; e->h = 0; e->offx = 0; e->offy = 0;
    } else {
        s32 w = maxx - minx + 1;
        s32 h = maxy - miny + 1;
        u16 *px = (u16 *)valloc(0, (u32)(w * h * 2), 0x3000u, 0x04u);
        if (!px) return 0;
        for (y = 0; y < h; y++) {
            u16 *dst = px + y * w;
            u16 *src = bits + (miny + y) * SCR_W + minx;
            for (x = 0; x < w; x++) dst[x] = src[x];
        }
        e->px = px; e->w = w; e->h = h;
        e->offx = minx - PAD; e->offy = miny - PAD;
    }
    e->hash = hash;
    e->len = len;
    e->mainColor = mainColor;
    e->outlineColor = outlineColor;
    n = len;
    my_copy(e->key, text, n);
    e->valid = 1;
    S->buildCount++;
    return e;
}

static void fill_box_mem(u8 *base, s32 pitch, s32 W, s32 H,
                         s32 x0, s32 y0, s32 w, s32 h, u16 color) {
    s32 x1 = x0 + w, y1 = y0 + h, x, y;
    /* DDraw Blt 对越出表面的矩形直接拒绝（不画），这里保持同样行为 */
    if (x0 < 0 || y0 < 0 || x1 > W || y1 > H) return;
    for (y = y0; y < y1; y++) {
        u16 *d = (u16 *)(base + (u32)y * (u32)pitch);
        for (x = x0; x < x1; x++) d[x] = color;
    }
}

static void composite_text(u8 *base, s32 pitch, s32 W, s32 H, Entry *e, s32 x, s32 y) {
    s32 dx0, dy0, sx0 = 0, sy0 = 0, w, h, j, i;
    s32 ox, oy;
    if (!e || !e->px || e->w <= 0 || e->h <= 0) return;
    ox = e->offx; oy = e->offy;
    dx0 = x + ox; dy0 = y + oy;
    w = e->w; h = e->h;
    if (dx0 < 0) { sx0 = -dx0; w += dx0; dx0 = 0; }
    if (dy0 < 0) { sy0 = -dy0; h += dy0; dy0 = 0; }
    if (dx0 + w > W) w = W - dx0;
    if (dy0 + h > H) h = H - dy0;
    if (w <= 0 || h <= 0) return;
    for (j = 0; j < h; j++) {
        u16 *dst = (u16 *)(base + (u32)(dy0 + j) * (u32)pitch) + dx0;
        const u16 *src = (const u16 *)e->px + (u32)(sy0 + j) * (u32)e->w + sx0;
        for (i = 0; i < w; i++) {
            u16 v = src[i];
            if (v != KEY_COLOR) dst[i] = v;
        }
    }
}

static void opt_common(void *surf, char *text, int len, int x, int y,
                       u32 mainColor, u32 outlineColor, int flag, int with_boxes) {
    void **vt;
    FN_Lock lockfn;
    FN_Unlock unlockfn;
    LOCKDESC desc;
    Entry *e;
    void *font;
    u32 boxColor;
    s32 W, H, pitch, w, ox, oy;
    u8 *base;
    HRESULT hr;

    if (!surf || !text || len <= 0 || len > 63) {
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }
    if (flag != 0 || *(u8 *)ADDR_PIXFMT_MODE != 1 || *(u32 *)ADDR_LANG != 0x3A8u) {
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }
    font = *(void **)ADDR_FONT_MAIN;
    if (!font || has_escape(text, (u32)len)) {
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }
    if (!init_state()) {
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }
    if (S->font != font) {
        reset_cache();
        ((FN_SelectObject)(*(void **)IAT_SelectObject))(S->scratchDC, font);
        S->font = font;
    }

    e = get_or_build(text, (u32)len, mainColor, outlineColor);
    if (!e) {
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }

    my_zero(&desc, sizeof(desc));
    desc.dwSize = 124;
    vt = *(void ***)surf;
    lockfn = (FN_Lock)vt[25];
    unlockfn = (FN_Unlock)vt[32];
    hr = lockfn(surf, 0, &desc, 0x1001u, 0);
    if (hr != 0 || !desc.lpSurface) {
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }
    base = (u8 *)desc.lpSurface;
    pitch = desc.lPitch;
    W = (s32)desc.dwWidth;
    H = (s32)desc.dwHeight;
    if (W <= 0 || H <= 0 || pitch <= 0) {
        unlockfn(surf, 0);
        fallback_any(surf, text, len, x, y, mainColor, outlineColor, flag, with_boxes);
        return;
    }

    if (with_boxes) {
        boxColor = *(u32 *)ADDR_BOX_COLOR;
        ox = *(s32 *)ADDR_OFF_X;
        oy = *(s32 *)ADDR_OFF_Y;
        w = (s32)len * 6;
        /* 4 条框线：坐标/尺寸/颜色与原调用 FUN_00547050 完全一致（含视口偏移） */
        fill_box_mem(base, pitch, W, H, x - 3 + ox, y - 3 + oy, w + 5, 1, (u16)boxColor);
        fill_box_mem(base, pitch, W, H, x - 3 + ox, y + 1 + 12 + oy, w + 5, 1, (u16)boxColor);
        fill_box_mem(base, pitch, W, H, x - 4 + ox, y - 2 + oy, 1, 12 + 3, (u16)boxColor);
        fill_box_mem(base, pitch, W, H, x + 2 + w + ox, y - 2 + oy, 1, 12 + 3, (u16)boxColor);
    }
    composite_text(base, pitch, W, H, e, x, y);
    unlockfn(surf, 0);
}

/* 掉落物标签（文字 + 4 条白框线） */
void opt_label_draw(void *surf, char *text, int len, int x, int y,
                    u32 mainColor, u32 outlineColor, int flag) {
    opt_common(surf, text, len, x, y, mainColor, outlineColor, flag, 1);
}

/* 纯文本标签（NPC 名等，无框线；同参数布局） */
void opt_text_draw(void *surf, char *text, int len, int x, int y,
                   u32 mainColor, u32 outlineColor, int flag) {
    opt_common(surf, text, len, x, y, mainColor, outlineColor, flag, 0);
}
