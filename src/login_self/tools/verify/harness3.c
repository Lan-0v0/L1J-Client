/* harness3 —— 伪游戏内存宿主：固定映射游戏全局地址，验证自研 login.dll 的 LinHelperZ 全功能
 * 用法: harness3.exe <scenario>   返回 0=通过，1=失败
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <commctrl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

/* ---------- 事件记录 ---------- */
typedef struct {
    char kind[12];     /* send / cast / c2c0 */
    char fmt[16];
    int n;
    unsigned v[8];
    char str[160];
} Ev;
static Ev g_ev[256];
static int g_nev;
static int g_fail;
static const char *g_scn = "";

static void fail(const char *msg)
{
    printf("[FAIL][%s] %s\n", g_scn, msg);
    g_fail = 1;
}
static void ok(const char *msg)
{
    printf("[ok  ][%s] %s\n", g_scn, msg);
}

static void __cdecl h_send(const char *fmt, ...)
{
    va_list ap;
    Ev *e;
    int i, n = 1;
    if (g_nev >= 256) return;
    e = &g_ev[g_nev++];
    memset(e, 0, sizeof(*e));
    strcpy(e->kind, "send");
    strncpy(e->fmt, fmt ? fmt : "", 14);
    va_start(ap, fmt);
    for (i = 0; fmt && fmt[i] && n < 8; ++i) {
        if (fmt[i] == 's') {
            const char *s = va_arg(ap, const char *);
            e->v[n++] = (unsigned)(ULONG_PTR)s;
            if (s) strncpy(e->str, s, sizeof(e->str) - 1);
        } else {
            e->v[n++] = (unsigned)va_arg(ap, int);
        }
    }
    va_end(ap);
    e->n = n;
}

static unsigned cast_target_snapshot(void);
void __cdecl h_cast_rec(unsigned cont, unsigned objid, int flag);
asm(".text\n.globl _cast_thunk\n_cast_thunk:\n"
    "pushl %ecx\n"
    "pushl 12(%esp)\n"
    "pushl 12(%esp)\n"
    "pushl 12(%esp)\n"
    "call _h_cast_rec\n"
    "addl $12,%esp\n"
    "popl %ecx\n"
    "ret $8\n");
extern void cast_thunk(void);

void __cdecl h_cast_rec(unsigned cont, unsigned objid, int flag) __attribute__((used));
void __cdecl h_cast_rec(unsigned cont, unsigned objid, int flag)
{
    Ev *e;
    if (g_nev >= 256) return;
    e = &g_ev[g_nev++];
    memset(e, 0, sizeof(*e));
    strcpy(e->kind, "cast");
    e->v[1] = cont; e->v[2] = objid; e->v[3] = (unsigned)flag;
    e->v[4] = cast_target_snapshot(); e->n = 5;
}

static void __cdecl h_c2c0(void *item)
{
    Ev *e;
    if (g_nev >= 256) return;
    e = &g_ev[g_nev++];
    memset(e, 0, sizeof(*e));
    strcpy(e->kind, "c2c0");
    e->v[1] = (unsigned)(ULONG_PTR)item; e->n = 2;
}

/* 0x56D000：/MI= 技能点选装备收尾（cdecl：参数=背包条目指针） */
static void __cdecl h_useitem(unsigned item)
{
    Ev *e;
    if (g_nev >= 256) return;
    e = &g_ev[g_nev++];
    memset(e, 0, sizeof(*e));
    strcpy(e->kind, "useitem");
    e->v[1] = item; e->n = 2;
}

/* ---------- 内存小工具 ---------- */
#define W32(a) (*(unsigned int *)(ULONG_PTR)(a))
#define W16(a) (*(unsigned short *)(ULONG_PTR)(a))
#define W8(a)  (*(unsigned char *)(ULONG_PTR)(a))

static unsigned g_shift = 0x1FC00000u;
#define X(a) ((unsigned)((a) + g_shift))
static unsigned cast_target_snapshot(void)
{
    return *(volatile unsigned *)(ULONG_PTR)X(0x008BF300);
}
static int map_fixed(unsigned addr, unsigned size)
{
    unsigned base = addr & ~0xFFFFu;
    unsigned end = (addr + size + 0xFFFFu) & ~0xFFFFu;
    void *p;
    MEMORY_BASIC_INFORMATION mq;
    DWORD er;
    p = VirtualAlloc((void *)(ULONG_PTR)base, end - base, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    if (p == (void *)(ULONG_PTR)base) return 1;
    er = GetLastError();
    VirtualQuery((void *)(ULONG_PTR)addr, &mq, sizeof(mq));
    printf("VirtualAlloc(%08x,%x) failed %lu st=%x ty=%x base=%08x sz=%x\n", addr, size, er, mq.State, mq.Type, (unsigned)mq.BaseAddress, (unsigned)mq.RegionSize);
    return 0;
}
static void put_jmp(unsigned addr, void *target)
{
    unsigned char *p = (unsigned char *)(ULONG_PTR)addr;
    p[0] = 0xB8; *(unsigned int *)(p + 1) = (unsigned)(ULONG_PTR)target; p[5] = 0xFF; p[6] = 0xE0;
}

/* 混淆单元：{p0,p1,p2}; 取 p0=0xC0017921 → idx 0 → *(p1) ^ p2 */
static void make_obf(unsigned cell, unsigned *slot)
{
    W32(cell) = 0xC0017921u;
    W32(cell + 4) = (unsigned)(ULONG_PTR)slot;
    W32(cell + 8) = 0;
}

/* ---------- 伪游戏对象 ---------- */
static unsigned g_hp_slot = 100, g_mp_slot = 100, g_lvl_slot = 6;

typedef struct { unsigned char buf[0x100]; } Item;
static Item g_items[64];
static int g_nitems;
static void *g_inv_items[64];
static unsigned char g_inv_cont[0x80];

typedef struct { unsigned char buf[0x100]; } Sk;
static Sk g_skills[16];
static int g_nskills;
static void *g_skill_items[16];
static unsigned char g_skill_cont[0x80];

static unsigned char g_player[0x60];
static unsigned char g_obj[0x400];

/* 可视对象列表（0x9DFEEC 条数 / 0x9DFEF4 指针数组）中用于 /M=<目标名> 的假对象 */
static const char *to_acp(const char *utf8);
static unsigned char g_targets[8][0x100];
static void *g_target_list[8];
static int g_ntargets;
static unsigned add_target(const char *name, unsigned objid)
{
    unsigned char *o = g_targets[g_ntargets];
    unsigned p = (unsigned)(ULONG_PTR)o;
    memset(o, 0, 0x100);
    W32(p + 0x0C) = objid;
    W32(p + 0x60) = (unsigned)(ULONG_PTR)_strdup(to_acp(name));
    g_target_list[g_ntargets++] = o;
    return p;
}
static void target_count(int n) { W32(X(0x009DFEEC)) = (unsigned)n; }

static const char *to_acp(const char *utf8)
{
    static char bufs[4][128]; static int k;
    wchar_t w[128];
    char *b = bufs[k++ & 3];
    if (!utf8) return "";
    MultiByteToWideChar(CP_UTF8, 0, utf8, -1, w, 128);
    WideCharToMultiByte(CP_ACP, 0, w, -1, b, 128, NULL, NULL);
    return b;
}
static unsigned add_item(const char *name, unsigned objid, int cat, int id, int state, int equip)
{
    Item *it = &g_items[g_nitems];
    unsigned p = (unsigned)(ULONG_PTR)it;
    memset(it, 0, sizeof(*it));
    W32(p + 4) = objid;
    W32(p + 0x0C) = (unsigned)(ULONG_PTR)_strdup(to_acp(name));
    W32(p + 0x78) = W32(p + 0x0C);
    W8(p + 0x68) = (unsigned char)cat;
    W16(p + 0x6A) = (unsigned short)id;
    W32(p + 0x70) = (unsigned)state;
    W8(p + 0x74) = (unsigned char)equip;
    g_inv_items[g_nitems++] = it;
    return p;
}
static void add_skill(const char *name, unsigned objid)
{
    Sk *s = &g_skills[g_nskills];
    unsigned p = (unsigned)(ULONG_PTR)s;
    memset(s, 0, sizeof(*s));
    W32(p + 4) = objid;
    W32(p + 0x0C) = (unsigned)(ULONG_PTR)_strdup(to_acp(name));
    g_skill_items[g_nskills++] = s;
}
static void setup_game(void)
{
    printf("maps...\n");
    if (!map_fixed(X(0x00760000), 0x50000)) exit(2);
    if (!map_fixed(X(0x008BF000), 0x2000)) exit(2);
    if (!map_fixed(X(0x009D0000), 0x20000)) exit(2);
    if (!map_fixed(X(0x004AC000), 0x1000)) exit(2);
    if (!map_fixed(X(0x004D6000), 0x2000)) exit(2);
    if (!map_fixed(X(0x004E4000), 0x4000)) exit(2);
    if (!map_fixed(X(0x00560000), 0x10000)) exit(2);

    printf("mapped ok\n");
    W32(X(0x007AB4C4)) = 3;
    W32(X(0x00762790)) = 0xC6DCFD;
    lstrcpyA((char *)(ULONG_PTR)X(0x007A90D0), "lhztest.inv");
    W32(X(0x007686CC)) = 4;
    make_obf(X(0x009DC6E8), &g_hp_slot);
    make_obf(X(0x009DC6F4), &g_mp_slot);

    /* 等级单元：*(0x7A8BA4)=对象，对象+0x3C0=混淆单元指针 */
    make_obf(X(0x007A8B30), &g_lvl_slot);
    W32((unsigned)(ULONG_PTR)g_obj + 0x3C0) = X(0x007A8B30);
    W32(X(0x007A8BA4)) = (unsigned)(ULONG_PTR)g_obj;

    printf("obf ok\n");
    /* 背包容器 */
    memset(g_inv_cont, 0, sizeof(g_inv_cont));
    W32((unsigned)(ULONG_PTR)g_inv_cont + 0x2C) = 0;
    W32((unsigned)(ULONG_PTR)g_inv_cont + 0x58) = (unsigned)(ULONG_PTR)g_inv_items;
    W32(X(0x007A9128)) = (unsigned)(ULONG_PTR)g_inv_cont;

    /* 技能容器 B */
    memset(g_skill_cont, 0, sizeof(g_skill_cont));
    W32((unsigned)(ULONG_PTR)g_skill_cont + 0x2C) = 0;
    W32((unsigned)(ULONG_PTR)g_skill_cont + 0x58) = (unsigned)(ULONG_PTR)g_skill_items;
    W32(X(0x009DFAE4)) = (unsigned)(ULONG_PTR)g_skill_cont;

    /* 玩家对象 */
    memset(g_player, 0, sizeof(g_player));
    W32(X(0x009DFEC8)) = (unsigned)(ULONG_PTR)g_player;
    /* 可视对象列表（/M= 目标查找）+ 4 槽临时对象表（/MI= 保存/恢复） */
    W32(X(0x009DFEEC)) = 0;
    W32(X(0x009DFEF4)) = (unsigned)(ULONG_PTR)g_target_list;
    memset((void *)(ULONG_PTR)X(0x009E22C8), 0, 16);

    /* 聊天环 */
    W32(X(0x00780DB0)) = 0;
    W32(X(0x00780DAC)) = 0;
    memset((void *)(ULONG_PTR)X(0x00796C10), 0, 0xAC44);

    printf("data ok\n");
    /* 游戏函数桩 */
    put_jmp(X(0x00566EE0), (void *)h_send);
    put_jmp(X(0x0056F410), (void *)cast_thunk);
    put_jmp(X(0x0056D000), (void *)h_useitem);
    put_jmp(X(0x004AC2C0), (void *)h_c2c0);

    printf("stubs ok\n");
    /* 其他页补丁目标原始字节 */
    W8(X(0x004E4320)) = 0x0F; W8(X(0x004E4321)) = 0x8D;
    W8(X(0x004E5D94)) = 0x8B; W8(X(0x004E5D95)) = 0xFF; W8(X(0x004E5D96)) = 0x55; W8(X(0x004E5D97)) = 0x8B; W8(X(0x004E5D98)) = 0xEC; W8(X(0x004E5D99)) = 0x83;
    W8(X(0x004D6C49)) = 0xEB; W8(X(0x004D6C4A)) = 0x06;
    W8(X(0x004E4CC4)) = 0x74;
}
static void inv_count(int n) { W32((unsigned)(ULONG_PTR)g_inv_cont + 0x2C) = (unsigned)n; }
static void skill_count(int n) { W32((unsigned)(ULONG_PTR)g_skill_cont + 0x2C) = (unsigned)n; }

/* ---------- 聊天环检查 ---------- */
static int chat_find(const char *needle, unsigned short *type_out, int *slot_out)
{
    int i;
    for (i = 0; i < 150; ++i) {
        unsigned char *s = (unsigned char *)(ULONG_PTR)(X(0x00796C10) + i * 0x126);
        if (s[0] && strstr((char *)s, needle)) {
            if (type_out) *type_out = *(unsigned short *)(s + 0x60);
            if (slot_out) *slot_out = i;
            return 1;
        }
    }
    return 0;
}
static int find_ev(const char *kind, unsigned op, unsigned a1, const char *str, Ev *out)
{
    int i;
    for (i = 0; i < g_nev; ++i) {
        Ev *e = &g_ev[i];
        if (strcmp(e->kind, kind) != 0) continue;
        if (op && e->v[1] != op) continue;
        if (a1 && e->n > 2 && e->v[2] != a1) continue;
        if (str && strcmp(e->str, str) != 0) continue;
        if (out) *out = *e;
        return 1;
    }
    return 0;
}
static void dump_ev(void)
{
    int i;
    for (i = 0; i < g_nev; ++i) {
        Ev *e = &g_ev[i];
        printf("   ev[%d] %s fmt=%s v1=%u v2=%u v3=%u v4=%u str='%s'\n", i, e->kind, e->fmt,
               e->v[1], e->v[2], e->v[3], e->v[4], e->str);
    }
}

/* ---------- 窗口与消息循环 ---------- */
static LRESULT CALLBACK hwnd_proc(HWND h, UINT m, WPARAM w, LPARAM l) { return DefWindowProcW(h, m, w, l); }
static void pump(DWORD ms)
{
    MSG msg;
    DWORD t0 = GetTickCount();
    while (GetTickCount() - t0 < ms) {
        while (PeekMessageW(&msg, NULL, 0, 0, PM_REMOVE)) { TranslateMessage(&msg); DispatchMessageW(&msg); }
        Sleep(5);
    }
}
static HWND g_hwnd;
static void force_foreground(void)
{
    DWORD fg;
    HWND fw;
    if (!g_hwnd) return;
    ShowWindow(g_hwnd, SW_SHOW);
    fw = GetForegroundWindow();
    fg = fw ? GetWindowThreadProcessId(fw, NULL) : 0;
    if (fg && fg != GetCurrentThreadId()) AttachThreadInput(GetCurrentThreadId(), fg, TRUE);
    BringWindowToTop(g_hwnd);
    SetForegroundWindow(g_hwnd);
    SetFocus(g_hwnd);
    if (fg && fg != GetCurrentThreadId()) AttachThreadInput(GetCurrentThreadId(), fg, FALSE);
    if (GetForegroundWindow() != g_hwnd) {
        /* 前台锁定时用一次真实鼠标点击激活自己的窗口 */
        RECT r; POINT pt;
        GetWindowRect(g_hwnd, &r);
        pt.x = r.left + 30; pt.y = r.top + 10;
        SetCursorPos(pt.x, pt.y);
        mouse_event(MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0);
        mouse_event(MOUSEEVENTF_LEFTUP, 0, 0, 0, 0);
        pump(60);
    }
}
static void press_home(void)
{
    INPUT in[2];
    void (*tog)(void) = (void (*)(void))GetProcAddress(GetModuleHandleW(L"login.dll"), "lhz_test_toggle");
    if (tog) { tog(); pump(80); return; }
    force_foreground();
    memset(in, 0, sizeof(in));
    in[0].type = INPUT_KEYBOARD; in[0].ki.wVk = VK_HOME;
    in[1].type = INPUT_KEYBOARD; in[1].ki.wVk = VK_HOME; in[1].ki.dwFlags = KEYEVENTF_KEYUP;
    SendInput(2, in, sizeof(INPUT));
    pump(200);
}
static HWND g_found;
static BOOL CALLBACK find_cb(HWND h, LPARAM lp)
{
    DWORD pid = 0;
    wchar_t t[64];
    (void)lp;
    GetWindowThreadProcessId(h, &pid);
    if (pid != GetCurrentProcessId()) return TRUE;
    GetWindowTextW(h, t, 64);
    if (wcscmp(t, L"LinHelperZ-执行中") == 0) { g_found = h; return FALSE; }
    return TRUE;
}
static HWND find_helper(void)
{
    g_found = NULL;
    EnumWindows(find_cb, 0);
    return g_found;
}

static HWND g_child;
static int g_child_id;
static BOOL CALLBACK find_child_cb(HWND h, LPARAM lp)
{
    (void)lp;
    if (GetDlgCtrlID(h) == g_child_id) { g_child = h; return FALSE; }
    return TRUE;
}
static HWND find_child_by_id(HWND parent, int id)
{
    g_child = NULL; g_child_id = id;
    EnumChildWindows(parent, find_child_cb, 0);
    return g_child;
}

static void write_ini(const char *text)
{
    /* 源码字面量是 UTF-8；游戏 INI 是 ACP(GBK)，这里转码后写入 */
    wchar_t wbuf[8192];
    char abuf[8192];
    FILE *f;
    int wn = MultiByteToWideChar(CP_UTF8, 0, text, -1, wbuf, 8192);
    if (wn <= 0) return;
    WideCharToMultiByte(CP_ACP, 0, wbuf, -1, abuf, sizeof(abuf), NULL, NULL);
    f = fopen("lhztest.ini", "wb");
    if (f) { fputs(abuf, f); fclose(f); }
}

/* ---------- 场景 ---------- */
static int scn_basic(void)
{
    /* 只测：窗口创建/属性/加载后聊天提示/7 页存在 */
    HWND h;
    unsigned short ty = 0; int slot = -1;
    RECT rc; LONG ex;
    HINSTANCE dll;
    write_ini("[HP]\r\nHP0=0,0,\r\nHP1=0,0,\r\nHP2=0,0,\r\nHP3=0,0,\r\nHP4=0,0,\r\nHP5=0,0,\r\nHPMP=0,0,0,\r\n[Other]\r\nOption1=1\r\nOption2=0\r\nOption3=0\r\nOption4=0\r\nOption5=0\r\nOption6=0\r\nOption7=0\r\n");
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary(login.dll)"); return 1; }
    press_home();
    pump(400);
    h = find_helper();
    if (!h) { fail("按 Home 未创建 LinHelperZ-执行中 窗口"); return 1; }
    ok("Home 创建主窗");
    GetWindowRect(h, &rc);
    printf("   rect=%ldx%ld\n", rc.right - rc.left, rc.bottom - rc.top);
    ex = GetWindowLongW(h, GWL_EXSTYLE);
    printf("   exstyle=%08lx\n", ex);
    if (!(ex & WS_EX_TOPMOST)) printf("   (注意: 非 TOPMOST)\n");
    if (!(ex & WS_EX_LAYERED)) printf("   (注意: 非 LAYERED)\n");
    if (ex & WS_EX_TOOLWINDOW) fail("不应有 WS_EX_TOOLWINDOW");
    if (!(ex & WS_EX_DLGMODALFRAME) && !(ex & WS_EX_WINDOWEDGE)) printf("   (exstyle note)\n");
    if (GetWindow(h, GW_OWNER) == NULL) fail("owner 应为游戏窗口(Linage 类)");
    else ok("owner = 游戏窗口");
    if (chat_find("LinHelperZ-", &ty, &slot)) {
        printf("   chat slot=%d type=0x%x\n", slot, ty);
        if (ty != 0x7d0) fail("载入提示 type 应为 0x7d0");
        else if (strstr((char *)(ULONG_PTR)(X(0x00796C10) + slot * 0x126), "LinHelperZ-") == NULL) fail("文本不对");
        else ok("载入后聊天环写入 LinHelperZ-执行中 (type 0x7d0)");
    } else fail("聊天环未找到 LinHelperZ-执行中");
    if (W32(X(0x00780DB0)) == 1) ok("聊天写指针 0x780DB0 前进为 1"); else fail("0x780DB0 未前进");
    /* 再按 Home 隐藏 */
    press_home(); pump(200);
    if (IsWindowVisible(h)) fail("再按 Home 应隐藏"); else ok("再按 Home 隐藏");
    return g_fail;
}

static int scn_hp(void)
{
    /* 喝水：HP1=1,50,测试药水；HP=30 时应发 0x2C 用道具；加一行动作 洗魔用技能 */
    HWND h;
    HINSTANCE dll;
    Ev e;
    write_ini("[HP]\r\nHP0=0,0,\r\nHP1=1,50,治愈药水\r\nHP2=0,0,\r\nHP3=0,0,\r\nHP4=0,0,\r\nHP5=0,0,\r\nHPMP=1,0,999,心灵转换/M\r\n");
    add_item("治愈药水", 5001, 0x0E, 0x121, 0, 0);
    add_skill("心灵转换", 0x4D2);
    inv_count(g_nitems); skill_count(g_nskills);
    g_hp_slot = 30; g_mp_slot = 10;
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(500);
    h = find_helper();
    if (!h) { fail("窗口未创建"); return 1; }
    if (find_ev("send", 0x2C, 5001, NULL, &e)) ok("HP<50 触发 0x2C 使用 治愈药水");
    else { fail("未触发喝水 0x2C"); dump_ev(); }
    return g_fail;
}

static int scn_hpmp(void)
{
    HINSTANCE dll; Ev e;
    write_ini("[HP]\r\nHP0=0,0,\r\nHP1=0,50,\r\nHP2=0,0,\r\nHP3=0,0,\r\nHP4=0,0,\r\nHP5=0,0,\r\nHPMP=1,0,999,心灵转换/M\r\n");
    add_skill("心灵转换", 0x4D2);
    skill_count(g_nskills);
    g_hp_slot = 30; g_mp_slot = 10;
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(700);
    if (find_ev("cast", 0, 0x4D2, NULL, &e)) {
        ok("洗魔 HP>0&&MP<999 触发 技能施放 心灵转换(0x4D2)");
        if (e.v[3] != 1) fail("技能施放 flag 应为 1（原厂所有分支 push 1）");
        else ok("技能施放 flag=1");
    } else { fail("未触发洗魔技能"); dump_ev(); }
    return g_fail;
}

static int scn_poly_anti_grind(void)
{
    HWND h; HINSTANCE dll; Ev e;
    write_ini("[OtherState]\r\nViewExp=0\r\nGrindStone=1\r\nPolymorphs=1,骷髅\r\nAntidote=1,解毒药水\r\nHotkeyF1=0,\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n");
    add_item("变形卷軸", 6001, 0x10, 0x1D8, 0, 0);
    add_item("解毒药水", 6002, 0x0E, 0x59, 0, 0);
    add_item("磨刀石", 6003, 0x0E, 0x1DE, 0, 0);
    add_item("+7 細劍", 6004, 1, 0x46, 1, 1);  /* 名字不含損壞度 → 不改名? 测下方改名 */
    /* 给武器名字打上損壞度（重新设名）：用 obj_name 替换 */
    W32((unsigned)(ULONG_PTR)g_items[3].buf + 0x0C) = (unsigned)(ULONG_PTR)_strdup(to_acp("細劍 损坏度 5.0"));
    W32((unsigned)(ULONG_PTR)g_items[3].buf + 0x78) = W32((unsigned)(ULONG_PTR)g_items[3].buf + 0x0C);
    inv_count(g_nitems);
    g_hp_slot = 100; g_mp_slot = 100;
    W16((unsigned)(ULONG_PTR)g_player + 0x18) = 0;      /* 当前外观与目标 2374 不一致 */
    W32((unsigned)(ULONG_PTR)g_player + 0x20) = 0x20;   /* 中毒 */
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(300);   /* 等主定时器加载 */
    pump(2000);                /* 等狀態页 1830ms 定时 */
    if (find_ev("send", 0x2C, 6001, "re skeleton", &e) ||
        (g_nev > 0 && find_ev("send", 0x2C, 6001, NULL, &e) && strcmp(e.str, "re skeleton") == 0))
        ok("变身: 变形卷軸/G=re skeleton");
    else { fail("变身未触发或 /G= 参数不对"); dump_ev(); }
    if (find_ev("send", 0x2C, 6002, NULL, &e)) ok("解毒: 中毒时使用 解毒药水");
    else { fail("解毒未触发"); dump_ev(); }
    if (find_ev("send", 0x2C, 6003, NULL, &e) && e.v[3] == 6004) ok("磨刀石: 0x2C 石头→武器(6004)");
    else { fail("磨刀石未触发/目标不对"); dump_ev(); }
    return g_fail;
}

static int scn_del_talk_timer(void)
{
    HWND h; HINSTANCE dll; Ev e;
    int n;
    write_ini("[Delete]\r\nEnable=1\r\nItem0=0,测试删除物\r\nItem1=1,测试溶解物\r\n"
              "[Talk]\r\nEnable=1\r\nItem0=!你好喊话\r\n"
              "[Timer]\r\nEnable=1\r\nTimer1=1,1,定时药水\r\nTimer2=0,1,\r\nTimer3=0,1,\r\nTimer4=0,1,\r\nTimer5=0,1,\r\nTimer6=0,1,\r\n");
    add_item("测试删除物", 7001, 0x0E, 0x200, 0, 0);
    add_item("测试溶解物", 7002, 0x0E, 0x201, 0, 0);
    add_item("溶解剂", 7003, 0x0E, 0xA30, 0, 0);
    add_item("定时药水", 7004, 0x0E, 0x202, 0, 0);
    inv_count(g_nitems);
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(400);
    h = find_helper();
    if (!h) { fail("窗口未创建"); return 1; }
    pump(2600);  /* 等删物 2100ms + 喊话 2s + 定时 1s */
    if (find_ev("send", 0xD1, 7001, NULL, &e)) ok("删物: 0xD1 删除 测试删除物");
    else { fail("删物 0xD1 未触发"); dump_ev(); }
    n = 0;
    if (find_ev("send", 0x2C, 7003, NULL, &e) && e.v[3] == 7002) ok("删物: 溶解剂 0x2C→测试溶解物");
    else { fail("溶解未触发"); dump_ev(); }
    /* 喊話: ccs op=0xBE type=2 str="你好喊话" */
    {
        int found = 0, i;
        for (i = 0; i < g_nev; ++i) if (strcmp(g_ev[i].kind, "send") == 0 && g_ev[i].fmt[0] == 'c' && g_ev[i].fmt[1] == 'c' &&
            g_ev[i].fmt[2] == 's' && g_ev[i].v[1] == 0xBE && g_ev[i].v[2] == 2 && strcmp(g_ev[i].str, to_acp("你好喊话")) == 0) found = 1;
        if (found) ok("喊话: 0xBE type2 发送 '你好喊话'");
        else { fail("喊话未触发"); dump_ev(); }
    }
    if (find_ev("send", 0x2C, 7004, NULL, &e)) ok("定时: 1 秒执行 定时药水");
    else { fail("定时未触发"); dump_ev(); }
    return g_fail;
}

static int scn_viewexp_info(void)
{
    HWND h; HINSTANCE dll; unsigned short ty = 0; int slot = -1;
    write_ini("[OtherState]\r\nViewExp=1\r\nGrindStone=0\r\nPolymorphs=0,\r\nAntidote=0,\r\nHotkeyF1=0,\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n");
    g_lvl_slot = 6;       /* T[6]=2401, T[5]=1296, span=1105 */
    W32(X(0x009E2E2C)) = 2000;
    g_hp_slot = 88; g_mp_slot = 77;
    W32(X(0x008BF388) + 3) = 1; W32(X(0x008BF388) + 7) = 1;   /* States 中第3、7字节非0 */
    memset((void *)(ULONG_PTR)X(0x00796C10), 0, 0xAC44);
    W32(X(0x00780DB0)) = 0; W32(X(0x00780DAC)) = 0;
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(2100);    /* 载入 + 首个 1830ms tick 记录 prev=2000 */
    W32(X(0x009E2E2C)) = 2100;   /* 改经验触发下一次 tick */
    pump(2000);
    if (chat_find("2100 / -2 / 301 / 100", &ty, &slot)) ok("显示经验值: '2100 / -2 / 301 / 100'");
    else {
        char msg[200]; int i;
        for (i = 0; i < 150; ++i) {
            char *s = (char *)(ULONG_PTR)(X(0x00796C10) + i * 0x126);
            if (s[0]) { printf("   chat[%d]='%s' type=0x%x\n", i, s, *(unsigned short *)(s + 0x60)); }
        }
        snprintf(msg, sizeof(msg), "显示经验值文本不匹配");
        fail(msg);
    }
    h = find_helper();
    (void)h;
    return g_fail;
}

static int scn_info(void)
{
    HINSTANCE dll; unsigned short ty = 0; int slot = -1;
    write_ini("[OtherState]\r\nViewExp=1\r\nGrindStone=0\r\nPolymorphs=0,\r\nAntidote=0,\r\nHotkeyF1=0,\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n"
              "[Timer]\r\nEnable=1\r\nTimer1=1,1,/Info\r\nTimer2=0,1,\r\nTimer3=0,1,\r\nTimer4=0,1,\r\nTimer5=0,1,\r\nTimer6=0,1,\r\n");
    g_lvl_slot = 6;
    W32(X(0x009E2E2C)) = 2000;
    g_hp_slot = 88; g_mp_slot = 77;
    W32(X(0x008BF388) + 3) = 1; W32(X(0x008BF388) + 7) = 1;
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(300);
    pump(1500);
    if (chat_find("Charname:lhztest HP:88 MP:77 Map:4", &ty, &slot) && ty == 0x22b8) ok("/Info: Charname 行 type 0x22b8");
    else fail("/Info Charname 行未出现或 type 错");
    if (chat_find("States:", &ty, &slot)) {
        if (ty == 0x15b3) ok("/Info: States 行 type 0x15b3");
        else fail("/Info States type 错");
        if (strstr((char *)(ULONG_PTR)(X(0x00796C10) + slot * 0x126), "3,7,")) ok("/Info: States 内容 3,7,");
        else fail("/Info States 内容不对");
    } else fail("/Info States 行未出现");
    return g_fail;
}

static int scn_other_opts(void)
{
    HINSTANCE dll;
    /* Option1/5/6/7 全开 → 对应补丁字节应为 NOP/跳转 */
    write_ini("[Other]\r\nOption1=1\r\nOption2=0\r\nOption3=0\r\nOption4=0\r\nOption5=1\r\nOption6=1\r\nOption7=1\r\n");
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(400);
    if (W8(X(0x004E4320)) == 0x90 && W8(X(0x004E4321)) == 0xE9) ok("Option1 全白天 补丁 90 E9"); else fail("Option1 补丁不对");
    if (W8(X(0x004E5D94)) == 0x90 && W8(X(0x004E5D99)) == 0x90) ok("Option5 怪物等级色彩 补丁 NOP×6"); else fail("Option5 补丁不对");
    if (W8(X(0x004D6C49)) == 0x90 && W8(X(0x004D6C4A)) == 0x90) ok("Option6 降低CPU 补丁 90 90"); else fail("Option6 补丁不对");
    if (W8(X(0x004E4CC4)) == 0xEB) ok("Option7 海底抽水 补丁 EB"); else fail("Option7 补丁不对");
    /* 自研「自动攻击锁定」复选框：位置紧接模板「怪物等級色彩」(id 2016) 下方、左对齐、同字体 */
    {
        HWND h = find_helper();
        HWND hLock = h ? find_child_by_id(h, 2999) : NULL;
        /* 2016 可能在其他页也出现：只在 2999 所在页面（同父窗口）里找模板复选框 */
        HWND hOpt = hLock ? find_child_by_id(GetParent(hLock), 2016) : NULL;
        if (hOpt && hLock) {
            RECT rOpt, rLock;
            HFONT f1, f2;
            GetWindowRect(hOpt, &rOpt);
            GetWindowRect(hLock, &rLock);
            ok("其他页: 自动攻击锁定 控件已创建");
            if (rLock.left == rOpt.left && rLock.top > rOpt.bottom && (rLock.top - rOpt.bottom) <= 40)
                ok("其他页: 自动攻击锁定 紧接 怪物等级色彩 下方且左对齐");
            else { fail("其他页: 自动攻击锁定 位置不对"); printf("  opt=(%ld,%ld,%ld,%ld) lock=(%ld,%ld,%ld,%ld)\n",
                rOpt.left, rOpt.top, rOpt.right, rOpt.bottom, rLock.left, rLock.top, rLock.right, rLock.bottom); }
            f1 = (HFONT)SendMessageW(hOpt, WM_GETFONT, 0, 0);
            f2 = (HFONT)SendMessageW(hLock, WM_GETFONT, 0, 0);
            if (f1 && f1 == f2) ok("其他页: 自动攻击锁定 字体与模板控件一致");
            else { fail("其他页: 自动攻击锁定 字体不一致"); printf("  f1=%p f2=%p\n", (void *)f1, (void *)f2); }
            {
                wchar_t txt[64];
                GetWindowTextW(hLock, txt, 64);
                if (wcscmp(txt, L"自动攻击锁定") == 0) ok("其他页: 按钮文字仅为简体 自动攻击锁定");
                else { fail("其他页: 按钮文字不符"); printf("  text=%ls\n", txt); }
            }
        } else fail("其他页: 找不到 2016/2999 控件");
    }
    return g_fail;
}

static int scn_aid(void)
{
    /* 輔助：狀態图标字节 0 → 执行对应动作；右列表项来自 [State] ItemN */
    HINSTANCE dll; Ev e;
    write_ini("[State]\r\nEnable=1\r\nNoIcon=0\r\nItem0=0_自我加速药水\r\n"
              "[OtherState]\r\nViewExp=0\r\nGrindStone=0\r\nPolymorphs=0,\r\nAntidote=0,\r\nHotkeyF1=0,\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n");
    add_item("自我加速药水", 8001, 0x0E, 0x300, 0, 0);
    inv_count(g_nitems);
    W8(X(0x008BF388) + 0) = 0;   /* 图标缺 → 续状态 */
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(300);
    pump(2000);               /* 辅助页 1810ms */
    if (find_ev("send", 0x2C, 8001, NULL, &e)) ok("辅助: 图标为0 触发 自动续状态 自我加速药水");
    else { fail("辅助续状态未触发"); dump_ev(); }
    return g_fail;
}

static int scn_me(void)
{
    /* 輔助自動續狀態：/ME 技能施法时目标全局 0x8BF300 必须临时=玩家自身（原厂行为），调用后恢复 */
    HINSTANCE dll; Ev e;
    write_ini("[State]\r\nEnable=1\r\nNoIcon=0\r\nItem0=42_神圣疾走/ME\r\n"
              "[OtherState]\r\nViewExp=0\r\nGrindStone=0\r\nPolymorphs=0,\r\nAntidote=0,\r\nHotkeyF1=0,\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n");
    add_skill("神圣疾走", 0x8001);
    skill_count(g_nskills);
    W32(X(0x008BF300)) = 0;      /* 无当前目标 */
    W8(X(0x008BF388) + 0) = 0;   /* 图标缺 → 续状态 */
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(300);
    pump(2000);
    if (find_ev("cast", 0, 0x8001, NULL, &e)) {
        ok("辅助: /ME 图标为0 触发 神圣疾走/ME 施法");
        if (e.v[3] != 1) fail("施法 flag 应为 1");
        else ok("施法 flag=1");
        if (e.v[4] != (unsigned)(ULONG_PTR)g_player) fail("施法时目标未临时设为玩家自身（会弹手动选目标）");
        else ok("施法时目标全局=玩家自身");
        if (W32(X(0x008BF300)) != 0) fail("调用后原目标未恢复");
        else ok("调用后原目标已恢复(0)");
    } else { fail("/ME 续状态未触发施法"); dump_ev(); }
    return g_fail;
}

static int scn_casttarget(void)
{
    /* /M=<目标名>：临时切目标全局 0x8BF300 为该对象后施法并恢复；
     * /MI=<物品名>：0x56F410 进入选装备态后调 0x56D000(条目) 直接对指定装备收尾，前后保存/恢复 0x9E22C8 */
    HINSTANCE dll; Ev e; unsigned tgt, item;
    int i, found;
    write_ini("[Timer]\r\nEnable=1\r\nTimer1=1,1,圣结界/M=幸福法师\r\nTimer2=1,1,铠甲护持/MI=+8 黑长者长袍\r\n"
              "Timer3=0,1,\r\nTimer4=0,1,\r\nTimer5=0,1,\r\nTimer6=0,1,\r\n"
              "[OtherState]\r\nViewExp=0\r\nGrindStone=0\r\nPolymorphs=0,\r\nAntidote=0,\r\nHotkeyF1=0,\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n");
    add_skill("圣结界", 0x8002);
    add_skill("铠甲护持", 0x8003);
    skill_count(g_nskills);
    item = add_item("+8 黑长者长袍", 0x9001, 1, 0x200, 0, 0);
    inv_count(g_nitems);
    tgt = add_target("幸福法师", 0x9100);
    target_count(g_ntargets);
    W32(X(0x008BF300)) = 0;      /* 原目标为空 */
    W32(X(0x009E22C8) + 0) = 0xAAAA0001u;
    W32(X(0x009E22C8) + 4) = 0xAAAA0002u;
    W32(X(0x009E22C8) + 8) = 0xAAAA0003u;
    W32(X(0x009E22C8) + 12) = 0xAAAA0004u;
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(300);
    pump(2600);

    if (find_ev("cast", 0, 0x8002, NULL, &e)) {
        ok("定时: 圣结界/M=幸福法师 触发施法");
        if (e.v[3] == 1) ok("/M= 施法 flag=1");
        else fail("/M= 施法 flag 应为 1");
        if (e.v[4] == tgt) ok("/M= 施法时目标全局=幸福法师对象");
        else { fail("/M= 施法时目标未切到指定目标（会弹手动选目标）"); printf("  got=%08x want=%08x\n", e.v[4], tgt); }
        if (W32(X(0x008BF300)) == 0) ok("/M= 调用后原目标已恢复");
        else fail("/M= 调用后原目标未恢复");
    } else { fail("/M= 未触发施法"); dump_ev(); }

    if (find_ev("cast", 0, 0x8003, NULL, &e)) {
        ok("定时: 铠甲护持/MI=+8 黑长者长袍 触发施法");
        if (e.v[3] == 1) ok("/MI= 施法 flag=1");
        else fail("/MI= 施法 flag 应为 1");
    } else { fail("/MI= 未触发施法"); dump_ev(); }
    found = 0;
    for (i = 0; i < g_nev; ++i)
        if (strcmp(g_ev[i].kind, "useitem") == 0 && g_ev[i].v[1] == item) found = 1;
    if (found) ok("/MI= 0x56D000 直接对指定装备收尾（不弹手动选装备）");
    else { fail("/MI= 未调用 0x56D000 收尾（会要求手动选装备）"); dump_ev(); }
    if (W32(X(0x009E22C8) + 0) == 0xAAAA0001u && W32(X(0x009E22C8) + 4) == 0xAAAA0002u &&
        W32(X(0x009E22C8) + 8) == 0xAAAA0003u && W32(X(0x009E22C8) + 12) == 0xAAAA0004u)
        ok("/MI= 后 0x9E22C8 四槽对象表已恢复");
    else fail("/MI= 后 0x9E22C8 未恢复");
    return g_fail;
}

static int scn_fkey(void)
{
    /* F1 热键：OtherState HotkeyF1=1,测试药水；按 F1 应执行动作并吞键 */
    HINSTANCE dll; Ev e;
    INPUT in[2]; int i;
    write_ini("[OtherState]\r\nViewExp=0\r\nGrindStone=0\r\nPolymorphs=0,\r\nAntidote=0,\r\nHotkeyF1=1,测试药水\r\nHotkeyF2=0,\r\nHotkeyF3=0,\r\nHotkeyF4=0,\r\n");
    add_item("测试药水", 9001, 0x0E, 0x121, 0, 0);
    inv_count(g_nitems);
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(400);
    {
        int (*hk)(int) = (int (*)(int))GetProcAddress(GetModuleHandleW(L"login.dll"), "lhz_test_hotkey");
        if (hk) { printf("   lhz_test_hotkey(0)=%d\n", hk(0)); }
        else {
            force_foreground();
            memset(in, 0, sizeof(in));
            in[0].type = INPUT_KEYBOARD; in[0].ki.wVk = VK_F1;
            in[1].type = INPUT_KEYBOARD; in[1].ki.wVk = VK_F1; in[1].ki.dwFlags = KEYEVENTF_KEYUP;
            for (i = 0; i < 2; ++i) SendInput(2, in, sizeof(INPUT));
        }
    }
    pump(300);
    if (find_ev("send", 0x2C, 9001, NULL, &e)) ok("F1 热键触发 测试药水");
    else { fail("F1 热键未触发"); dump_ev(); }
    return g_fail;
}

static void save_window_bmp(HWND h, const char *path)
{
    RECT r;
    int w, hh;
    HDC sdc, mdc;
    HBITMAP bmp, old;
    BITMAPFILEHEADER fh;
    BITMAPINFOHEADER ih;
    BITMAPINFO bi;
    unsigned char *pix;
    FILE *f;
    GetWindowRect(h, &r);
    w = r.right - r.left; hh = r.bottom - r.top;
    if (w <= 0 || hh <= 0) return;
    sdc = GetDC(NULL);
    mdc = CreateCompatibleDC(sdc);
    bmp = CreateCompatibleBitmap(sdc, w, hh);
    old = SelectObject(mdc, bmp);
    BitBlt(mdc, 0, 0, w, hh, sdc, r.left, r.top, SRCCOPY);
    memset(&bi, 0, sizeof(bi));
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w; bi.bmiHeader.biHeight = -hh;
    bi.bmiHeader.biPlanes = 1; bi.bmiHeader.biBitCount = 32; bi.bmiHeader.biCompression = BI_RGB;
    pix = (unsigned char *)malloc((size_t)w * hh * 4);
    if (pix) {
        GetDIBits(mdc, bmp, 0, hh, pix, &bi, DIB_RGB_COLORS);
        f = fopen(path, "wb");
        if (f) {
            memset(&fh, 0, sizeof(fh)); memset(&ih, 0, sizeof(ih));
            ih.biSize = sizeof(ih); ih.biWidth = w; ih.biHeight = -hh; ih.biPlanes = 1;
            ih.biBitCount = 32; ih.biCompression = BI_RGB; ih.biSizeImage = (DWORD)(w * hh * 4);
            fh.bfType = 0x4D42; fh.bfOffBits = sizeof(fh) + sizeof(ih);
            fh.bfSize = fh.bfOffBits + ih.biSizeImage;
            fwrite(&fh, sizeof(fh), 1, f); fwrite(&ih, sizeof(ih), 1, f);
            fwrite(pix, 1, ih.biSizeImage, f); fclose(f);
            printf("   saved %s (%dx%d)\n", path, w, hh);
        }
        free(pix);
    }
    SelectObject(mdc, old); DeleteObject(bmp); DeleteDC(mdc); ReleaseDC(NULL, sdc);
}

static int scn_shot(void)
{
    HINSTANCE dll; HWND h; RECT r; HDC sdc; COLORREF c1, c2, c3; int diff;
    write_ini("[HP]\r\nHP0=0,0,\r\nHP1=0,50,治愈药水\r\nHP2=0,0,\r\nHP3=0,0,\r\nHP4=0,0,\r\nHP5=0,0,\r\nHPMP=0,0,0,\r\n"
              "[Other]\r\nOption1=1\r\nOption2=0\r\nOption3=0\r\nOption4=0\r\nOption5=0\r\nOption6=0\r\nOption7=0\r\n");
    add_item("治愈药水", 5001, 0x0E, 0x121, 0, 0);
    inv_count(g_nitems); g_hp_slot = 30;
    dll = LoadLibraryA("login.dll");
    if (!dll) { fail("LoadLibrary"); return 1; }
    press_home(); pump(800);
    h = find_helper();
    if (!h) { fail("窗口未创建"); return 1; }
    GetWindowRect(h, &r);
    printf("   rect=%ld,%ld..%ld,%ld ex=%08lx\n", r.left, r.top, r.right, r.bottom, GetWindowLongW(h, GWL_EXSTYLE));
    sdc = GetDC(NULL);
    c1 = GetPixel(sdc, r.left + 40, r.top + 60);   /* tab 区域 */
    c2 = GetPixel(sdc, r.left + 150, r.top + 120); /* 页面区域 */
    c3 = GetPixel(sdc, r.left + 150, r.top + 300); /* 页面下部 */
    ReleaseDC(NULL, sdc);
    diff = 0;
    if (c1 == 0 || c1 == 0xFFFFFF || (GetRValue(c1) > 230 && GetGValue(c1) > 230 && GetBValue(c1) > 230)) diff++;
    printf("   px tab=(%u,%u,%u) mid=(%u,%u,%u) low=(%u,%u,%u)\n", GetRValue(c1), GetGValue(c1), GetBValue(c1),
           GetRValue(c2), GetGValue(c2), GetBValue(c2), GetRValue(c3), GetGValue(c3), GetBValue(c3));
    /* 资源管理器窗口背景是绿色/白色(243)；页面里有控件，不应三点全为纯色同值 */
    if (c1 == c2 && c2 == c3) fail("客户区三点颜色相同，可能未绘制");
    else ok("客户区采样点存在内容差异(已绘制)");
    /* 切到「其他」页并截图（LHZ_SHOT_BMP 指定输出 BMP），用于视觉核对自动锁定复选框位置 */
    {
        HWND tab = GetDlgItem(h, 2000);
        const char *out = getenv("LHZ_SHOT_BMP");
        const char *tabenv = getenv("LHZ_SHOT_TAB");
        int tabidx = (tabenv && *tabenv) ? atoi(tabenv) : 5;
        if (tabidx < 0 || tabidx > 6) tabidx = 5;
        if (tab) {
            NMHDR nh;
            SendMessageW(tab, TCM_SETCURSEL, tabidx, 0);
            memset(&nh, 0, sizeof(nh));
            nh.hwndFrom = tab; nh.idFrom = 2000; nh.code = TCN_SELCHANGE;
            SendMessageW(h, WM_NOTIFY, 2000, (LPARAM)&nh);
            pump(300);
            if (out && *out) save_window_bmp(h, out);
        }
    }
    return g_fail;
}

int main(int argc, char **argv)
{
    WNDCLASSW wc;
    HWND w;
    int r;
    if (argc < 2) { printf("usage: harness3 <scenario>\n"); return 2; }
    g_scn = argv[1];
    setvbuf(stdout, NULL, _IONBF, 0);
    puts("boot");
    SetEnvironmentVariableW(L"LHZ_TEST", L"1");
    {
        wchar_t sb[32]; DWORD n;
        n = GetEnvironmentVariableW(L"LHZ_SHIFT", sb, 32);
        if (n > 0 && n < 32) g_shift = (unsigned)wcstoul(sb, NULL, 0);
    }
    puts("setup");
    setup_game();
    puts("setup done");
    ZeroMemory(&wc, sizeof(wc));
    wc.lpfnWndProc = hwnd_proc; wc.hInstance = GetModuleHandleW(NULL);
    wc.lpszClassName = L"Lineage";
    wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
    RegisterClassW(&wc);
    w = CreateWindowExW(0, L"Lineage", L"Lineage", WS_OVERLAPPEDWINDOW, 600, 300, 320, 200, NULL, NULL, wc.hInstance, NULL);
    g_hwnd = w;
    ShowWindow(w, SW_SHOW); SetForegroundWindow(w); UpdateWindow(w);

    if (!strcmp(g_scn, "basic")) r = scn_basic();
    else if (!strcmp(g_scn, "hp")) r = scn_hp();
    else if (!strcmp(g_scn, "hpmp")) r = scn_hpmp();
    else if (!strcmp(g_scn, "status")) r = scn_poly_anti_grind();
    else if (!strcmp(g_scn, "del_talk_timer")) r = scn_del_talk_timer();
    else if (!strcmp(g_scn, "viewexp")) r = scn_viewexp_info();
    else if (!strcmp(g_scn, "info")) r = scn_info();
    else if (!strcmp(g_scn, "other")) r = scn_other_opts();
    else if (!strcmp(g_scn, "aid")) r = scn_aid();
    else if (!strcmp(g_scn, "me")) r = scn_me();
    else if (!strcmp(g_scn, "casttarget")) r = scn_casttarget();
    else if (!strcmp(g_scn, "fkey")) r = scn_fkey();
    else if (!strcmp(g_scn, "shot")) r = scn_shot();
    else { printf("unknown scenario %s\n", g_scn); return 2; }
    printf("[%s] %s\n", r ? "FAIL" : "PASS", g_scn);
    return r;
}
