//! 自研 login.dll (v2) —— 替代厂商 login.dll 的 LinHelperZ 辅助窗口
//!
//! 说明：
//!   - 登录协议：TW13032701.bin 原生登录函数 FUN_005eb690 会把帐号/密码做 RSA 加密
//!     （3.63 协议），L1J-CN 服务端只认明文登录包。厂商 login.dll 在 0x5EB8F7 打钩子
//!     改为发送明文包；本 DLL 以同样方式（v3）复刻：明文帐号取自栈帧、密码由
//!     混淆单元按 rotl 链逆向还原，组包经游戏自身的 FUN_00566ee0 发送。
//!   - 本 DLL 以纯 Win32（不依赖 MFC/ATL）重建 LinHelperZ 辅助窗口：
//!       * Home 开/关窗口；F1-F4 可配置动作；
//!       * 按角色名读写原版同名配置 <角色名>.ini（[HP] [State] [OtherState]
//!         [Delete] [Talk] [Other] [Timer]），并读取 LinHelperZ.txt 字典
//!         （[AllHP] [AllState] [AllPolymorphs] [AllAntidote]）；
//!       * 实时显示游戏状态与 HP/MP（经游戏混淆指针解码，地址 0x9DC6E8/0x9DC6F4）；
//!       * 已迁移：自动喝水/洗魔（HP 阈值→动作）、F1-F4、定時、喊話；
//!         动作解释器支持 /KEY= /DKEY= /Talk= /Info；
//!       * 未迁移（仅保存配置）：道具名/技能名直接施放（原版靠扫描背包内存并模拟
//!         鼠标点击）、狀態/輔助自動續狀態、刪物、其餘記憶體修改類選項。
//!     详见同目录 README.md。
//!
//! 版本：v4（2026-12-20：界面改为原版对话框模板完全复刻 + 开源登录协议钩子）

#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <commctrl.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include "dlgtmpl.h"

/* ================= 常量 ================= */
#define MAX_ITEMS 128
#define MAX_DICT  160

/* 游戏全局（TW13032701.bin 固定镜像基址 0x400000） */
#define ADDR_STATE     0x007AB4C4u   /* 游戏状态：3=遊戲中, 7..9=登入畫面 */
#define ADDR_HP_OBF    0x009DC6E8u   /* 混淆指针单元 → 当前 HP */
#define ADDR_MP_OBF    0x009DC6F4u   /* 混淆指针单元 → 当前 MP */
#define ADDR_CHARINV   0x007A90D0u   /* "<角色名>.inv"（GBK） */

#define OBF_KEY        0xC0017921u

/* ===== 原生登录协议钩子（复刻厂商 login.dll 的 0x5EB8F7 处登录包构造） =====
 * TW13032701.bin 的原生登录函数 FUN_005eb690 用 RSA 加密帐号/密码（3.63 协议），
 * L1J-CN 服务端只认明文「39h 帐号\0 密码\0 ...」。厂商 login.dll 在 0x5EB8F7
 * （memset(ebp-0x3dc,0,0x38) 的 5 字节：6A 38 6A 00 8D）打 JMP 钩子，自行按明文
 * 组包经 FUN_00566ee0 发出后跳回 0x5EB967。本 DLL 以同样方式实现，保持纯开源。 */
#define ADDR_LOGIN_HOOK_SITE  0x005EB8F7u  /* FUN_005eb690 内：6A 38 6A 00 8D */
#define ADDR_LOGIN_RESUME     0x005EB967u  /* 原函数发包调用之后（清理并返回） */
#define ADDR_SEND_PACKET      0x00566EE0u  /* void __cdecl FUN_00566ee0(fmt, ...) 组包+发送 */
#define ADDR_DEC_OBF          0x00402800u  /* uint __fastcall FUN_00402800(cell*) 解混淆单元 */
#define ADDR_PWD_OBF_KEY      0x009DC748u  /* 混淆单元：密码编码全局异或键 K */
#define ADDR_LOGIN_FLAGS      0x007AAFE8u  /* 位 0x80 = 密码单元链式轮转编码 */

/* ================= 全局 ================= */
static HINSTANCE g_hinst;
static HHOOK     g_hook;
static HMODULE   g_self;
static wchar_t   g_dir[MAX_PATH];
static wchar_t   g_dict_path[MAX_PATH];
static wchar_t   g_ini_path[MAX_PATH];
static int       g_ini_loaded;

/* 原版对话框（IDD 1000 主窗 + 1001..1007 七个页面子对话框） */
static HWND      g_dlg;         /* 主对话框 */
static HWND      g_tab;         /* SysTabControl32, id 2000 */
static HWND      g_page[7];     /* 7 个页面对话框 */
static int       g_cur_page = -1;

/* 字典（LinHelperZ.txt） */
static wchar_t g_dict_hp[MAX_DICT][128];      static int g_dict_hp_n;
static wchar_t g_dict_state[MAX_DICT][128];   static int g_dict_state_n;
static wchar_t g_dict_poly[MAX_DICT][128];    static int g_dict_poly_n;
static wchar_t g_dict_anti[MAX_DICT][128];    static int g_dict_anti_n;

/* 配置（<角色名>.ini） */
typedef struct {
    int hp_en[6], hp_th[6]; wchar_t hp_item[6][128];
    int hpmp_en, hpmp_hp, hpmp_mp; wchar_t hpmp_item[128];
    int state_en, state_noicon; wchar_t state_items[MAX_ITEMS][128]; int state_n;
    int view_exp, grind, poly_en, anti_en; wchar_t poly[128], anti[128];
    int hk_en[4]; wchar_t hk[4][192];
    int del_en, del_mode; wchar_t del_items[MAX_ITEMS][128]; int del_n;
    int talk_en, talk_int; wchar_t talk_items[MAX_ITEMS][160]; int talk_n;
    int opt[7];
    int timer_en; int timer_on[6], timer_iv[6]; wchar_t timer_txt[6][160];
} Config;
static Config g_cfg;

/* 运行期 */
static volatile int g_state = -1;
static volatile int g_hp = -1, g_mp = -1;
static DWORD g_last_trig[6];        /* 喝水节流 */
static DWORD g_last_hpmp;
static DWORD g_last_timer[6];
static DWORD g_last_talk;
static int   g_talk_idx;
static wchar_t g_msg[256];
static CRITICAL_SECTION g_cs;

static void dbg_logf(const wchar_t *fmt, ...);


/* ================= 小工具 ================= */
static int rd_u32(unsigned int addr, unsigned int *out)
{
    if (addr < 0x10000u || IsBadReadPtr((const void *)(ULONG_PTR)addr, 4)) return 0;
    *out = *(volatile unsigned int *)(ULONG_PTR)addr;
    return 1;
}

/* 游戏混淆指针解码：val = *(u32 *)(p[1] + ((p[0] ^ OBF_KEY) * 4)) ^ p[2] */
static int read_obf(unsigned int cell, unsigned int *out)
{
    unsigned int p0, p1, p2, idx, base, v;
    if (!rd_u32(cell, &p0) || !rd_u32(cell + 4, &p1) || !rd_u32(cell + 8, &p2)) return 0;
    if (!p1) return 0;
    idx = (p0 ^ OBF_KEY) * 4u;
    base = p1 + idx;
    if (!rd_u32(base, &v)) return 0;
    *out = v ^ p2;
    return 1;
}

static int read_game_state(void)
{
    unsigned int v;
    if (!rd_u32(ADDR_STATE, &v)) return -1;
    return (int)v;
}

static void find_game_hwnd(wchar_t *cls, HWND *out)
{
    /* 找本进程内 Lineage 顶层窗口 */
    HWND w = NULL;
    DWORD pid = GetCurrentProcessId();
    for (;;) {
        w = FindWindowExW(NULL, w, cls, NULL);
        if (!w) break;
        DWORD wpid = 0;
        GetWindowThreadProcessId(w, &wpid);
        if (wpid == pid) { *out = w; return; }
    }
    *out = NULL;
}

/* 取客户端目录（模块所在目录） */
static void init_dirs(void)
{
    DWORD n = GetModuleFileNameW(NULL, g_dir, MAX_PATH);   /* 宿主进程 exe 所在目录 = 客户端目录 */
    if (n == 0 || n >= MAX_PATH) { g_dir[0] = 0; return; }
    wchar_t *slash = g_dir;
    for (wchar_t *p = g_dir; *p; ++p)
        if (*p == L'\\' || *p == L'/') slash = p;
    if (slash == g_dir) g_dir[0] = 0; else slash[0] = 0;
    wsprintfW(g_dict_path, L"%s\\LinHelperZ.txt", g_dir);
}

/* 读取字符串 INI */
static void ini_str(const wchar_t *sec, const wchar_t *key, const wchar_t *def, wchar_t *out, int cap)
{
    out[0] = 0;
    if (g_ini_path[0]) GetPrivateProfileStringW(sec, key, def ? def : L"", out, cap, g_ini_path);
    else if (def) lstrcpynW(out, def, cap);
}
static int ini_int(const wchar_t *sec, const wchar_t *key, int def)
{
    if (!g_ini_path[0]) return def;
    return (int)GetPrivateProfileIntW(sec, key, def, g_ini_path);
}
static void ini_set(const wchar_t *sec, const wchar_t *key, const wchar_t *val)
{
    if (!g_ini_path[0]) return;
    WritePrivateProfileStringW(sec, key, val, g_ini_path);
}
static void ini_set_int(const wchar_t *sec, const wchar_t *key, int v)
{
    wchar_t b[32]; wsprintfW(b, L"%d", v); ini_set(sec, key, b);
}

/* 解析 "a,b,rest"：取前 n 个整数，第 n 个起整段作为字符串 */
static void split_nums(const wchar_t *s, int *nums, int n, wchar_t *rest, int restcap)
{
    const wchar_t *p = s;
    int i;
    for (i = 0; i < n; ++i) {
        wchar_t *end = NULL;
        long v = wcstol(p, &end, 10);
        if (end == p) { while (i < n) nums[i++] = 0; break; }
        nums[i] = (int)v;
        p = end;
        if (*p == L',') ++p; else { while (i + 1 < n) nums[++i] = 0; p = L""; break; }
    }
    if (rest) {
        while (*p == L' ' || *p == L',') ++p;
        lstrcpynW(rest, p, restcap);
    }
}

/* ================= 字典加载 ================= */
static void dict_load_section(const wchar_t *sec, wchar_t dst[][128], int *count)
{
    int i;
    *count = 0;
    if (!g_dict_path[0]) return;
    for (i = 0; i < MAX_DICT; ++i) {
        wchar_t key[32], tmp[160];
        wsprintfW(key, L"Item%d", i);
        tmp[0] = 0;
        GetPrivateProfileStringW(sec, key, L"", tmp, 160, g_dict_path);
        if (!tmp[0]) break;
        lstrcpynW(dst[*count], tmp, 128);
        (*count)++;
    }
}
static void dict_load_hp(void)
{
    /* [AllHP]：GoHome0..3 / Item0..17 / HPMP0..1 */
    int i;
    g_dict_hp_n = 0;
    if (!g_dict_path[0]) return;
    for (i = 0; i < 4; ++i) {
        wchar_t k[32], v[160];
        wsprintfW(k, L"GoHome%d", i);
        GetPrivateProfileStringW(L"AllHP", k, L"", v, 160, g_dict_path);
        if (v[0] && g_dict_hp_n < MAX_DICT) lstrcpynW(g_dict_hp[g_dict_hp_n++], v, 128);
    }
    for (i = 0; i < 64; ++i) {
        wchar_t k[32], v[160];
        wsprintfW(k, L"Item%d", i);
        GetPrivateProfileStringW(L"AllHP", k, L"", v, 160, g_dict_path);
        if (v[0] && g_dict_hp_n < MAX_DICT) lstrcpynW(g_dict_hp[g_dict_hp_n++], v, 128);
    }
    for (i = 0; i < 4; ++i) {
        wchar_t k[32], v[160];
        wsprintfW(k, L"HPMP%d", i);
        GetPrivateProfileStringW(L"AllHP", k, L"", v, 160, g_dict_path);
        if (v[0] && g_dict_hp_n < MAX_DICT) lstrcpynW(g_dict_hp[g_dict_hp_n++], v, 128);
    }
}
static void dict_load_all(void)
{
    dict_load_hp();
    dict_load_section(L"AllState", g_dict_state, &g_dict_state_n);
    dict_load_section(L"AllPolymorphs", g_dict_poly, &g_dict_poly_n);
    dict_load_section(L"AllAntidote", g_dict_anti, &g_dict_anti_n);
}

/* ================= 角色配置 INI ================= */
static void detect_char_ini(void)
{
    char raw[96];
    wchar_t wname[96];
    int i;
    wchar_t path[MAX_PATH];

    if (!g_dir[0]) return;
    if (IsBadReadPtr((const void *)(ULONG_PTR)ADDR_CHARINV, 16)) return;
    lstrcpynA(raw, (const char *)(ULONG_PTR)ADDR_CHARINV, sizeof(raw));
    raw[sizeof(raw) - 1] = 0;
    /* 必须形如 "<name>.inv" */
    i = (int)strlen(raw);
    if (i <= 4) return;
    if (_stricmp(raw + i - 4, ".inv") != 0) return;
    raw[i - 4] = 0;
    if (!raw[0]) return;
    MultiByteToWideChar(CP_ACP, 0, raw, -1, wname, 96);
    wname[95] = 0;
    wsprintfW(path, L"%s\\%s.ini", g_dir, wname);
    if (lstrcmpiW(path, g_ini_path) == 0) return;
    lstrcpynW(g_ini_path, path, MAX_PATH);
    g_ini_loaded = 0;
}

static void cfg_defaults(void)
{
    int i;
    ZeroMemory(&g_cfg, sizeof(g_cfg));
    for (i = 0; i < 6; ++i) { g_cfg.hp_en[i] = 0; g_cfg.hp_th[i] = 0; g_cfg.hp_item[i][0] = 0; }
    g_cfg.talk_int = 5;
    for (i = 0; i < 6; ++i) { g_cfg.timer_on[i] = 0; g_cfg.timer_iv[i] = 5; g_cfg.timer_txt[i][0] = 0; }
    g_cfg.opt[0] = 0;
}

static void cfg_load(void)
{
    int i;
    wchar_t v[512], rest[160];
    int nums[8];
    cfg_defaults();
    if (!g_ini_path[0]) return;

    /* [HP] */
    for (i = 0; i < 6; ++i) {
        wchar_t key[16];
        wsprintfW(key, L"HP%d", i);
        ini_str(L"HP", key, L"0,0,", v, 512);
        rest[0] = 0;
        split_nums(v, nums, 2, rest, 160);
        g_cfg.hp_en[i] = nums[0];
        g_cfg.hp_th[i] = nums[1];
        lstrcpynW(g_cfg.hp_item[i], rest, 128);
    }
    ini_str(L"HP", L"HPMP", L"0,0,0,", v, 512);
    rest[0] = 0;
    split_nums(v, nums, 3, rest, 160);
    g_cfg.hpmp_en = nums[0]; g_cfg.hpmp_hp = nums[1]; g_cfg.hpmp_mp = nums[2];
    lstrcpynW(g_cfg.hpmp_item, rest, 128);

    /* [State] */
    g_cfg.state_en = ini_int(L"State", L"Enable", 0);
    g_cfg.state_noicon = ini_int(L"State", L"NoIcon", 0);
    g_cfg.state_n = 0;
    for (i = 0; i < MAX_ITEMS; ++i) {
        wchar_t key[32];
        wsprintfW(key, L"Item%d", i);
        ini_str(L"State", key, L"", v, 160);
        if (!v[0]) break;
        lstrcpynW(g_cfg.state_items[g_cfg.state_n++], v, 128);
    }

    /* [OtherState] */
    g_cfg.view_exp = ini_int(L"OtherState", L"ViewExp", 0);
    g_cfg.grind = ini_int(L"OtherState", L"GrindStone", 0);
    ini_str(L"OtherState", L"Polymorphs", L"0,", v, 512);
    rest[0] = 0; split_nums(v, nums, 1, rest, 160);
    g_cfg.poly_en = nums[0]; lstrcpynW(g_cfg.poly, rest, 128);
    ini_str(L"OtherState", L"Antidote", L"0,", v, 512);
    rest[0] = 0; split_nums(v, nums, 1, rest, 160);
    g_cfg.anti_en = nums[0]; lstrcpynW(g_cfg.anti, rest, 128);
    for (i = 0; i < 4; ++i) {
        wchar_t key[24];
        wsprintfW(key, L"HotkeyF%d", i + 1);
        v[0] = 0; rest[0] = 0;
        ini_str(L"OtherState", key, L"0,", v, 512);
        split_nums(v, nums, 1, rest, 192);
        g_cfg.hk_en[i] = nums[0];
        lstrcpynW(g_cfg.hk[i], rest, 192);
    }

    /* [Delete] */
    g_cfg.del_en = ini_int(L"Delete", L"Enable", 0);
    g_cfg.del_mode = ini_int(L"Delete", L"Mode", 0);
    g_cfg.del_n = 0;
    for (i = 0; i < MAX_ITEMS; ++i) {
        wchar_t key[32];
        wsprintfW(key, L"Item%d", i);
        ini_str(L"Delete", key, L"", v, 160);
        if (!v[0]) break;
        lstrcpynW(g_cfg.del_items[g_cfg.del_n++], v, 128);
    }

    /* [Talk] */
    g_cfg.talk_en = ini_int(L"Talk", L"Enable", 0);
    g_cfg.talk_int = ini_int(L"Talk", L"Interval", 5);
    if (g_cfg.talk_int <= 0) g_cfg.talk_int = 5;
    g_cfg.talk_n = 0;
    for (i = 0; i < MAX_ITEMS; ++i) {
        wchar_t key[32];
        wsprintfW(key, L"Item%d", i);
        ini_str(L"Talk", key, L"", v, 200);
        if (!v[0]) break;
        lstrcpynW(g_cfg.talk_items[g_cfg.talk_n++], v, 160);
    }

    /* [Other] */
    for (i = 0; i < 7; ++i) {
        wchar_t key[16];
        wsprintfW(key, L"Option%d", i + 1);
        g_cfg.opt[i] = ini_int(L"Other", key, 0);
    }

    /* [Timer] */
    g_cfg.timer_en = ini_int(L"Timer", L"Enable", 0);
    for (i = 0; i < 6; ++i) {
        wchar_t key[24];
        wsprintfW(key, L"Timer%d", i + 1);
        ini_str(L"Timer", key, L"0,5,", v, 512);
        rest[0] = 0; split_nums(v, nums, 2, rest, 160);
        g_cfg.timer_on[i] = nums[0];
        g_cfg.timer_iv[i] = nums[1] > 0 ? nums[1] : 5;
        lstrcpynW(g_cfg.timer_txt[i], rest, 160);
    }
    g_ini_loaded = 1;
}

static HWND ctl(int page, int id);

/* 把控件里的内容写回 g_cfg（不落盘） */
static void get_text(HWND h, wchar_t *buf, int cap)
{
    if (!h) { if (cap) buf[0] = 0; return; }
    GetWindowTextW(h, buf, cap);
}
static int get_int(HWND h)
{
    wchar_t b[32];
    if (!h) return 0;
    GetWindowTextW(h, b, 32); b[31] = 0;
    return _wtoi(b);
}
static int chk_get(HWND h)
{
    return (h && SendMessageW(h, BM_GETCHECK, 0, 0) == BST_CHECKED) ? 1 : 0;
}
static void chk_set(HWND h, int on)
{
    if (h) SendMessageW(h, BM_SETCHECK, on ? BST_CHECKED : BST_UNCHECKED, 0);
}

/* 原版控件 ID（模板写死）：各页分组 */
static const int k_hp_ed[6]  = { 2002, 2005, 2011, 2014, 2017, 2020 };  /* 喝水 阈值输入 */
static const int k_hp_cb[6]  = { 2003, 2006, 2012, 2015, 2018, 2021 };  /* 喝水 道具下拉 */
static const int k_hk_cb[4]  = { 2005, 2011, 2014, 2017 };              /* 狀態 F1..F4 下拉 */
static const int k_tm_ed[6]  = { 2002, 2005, 2011, 2014, 2017, 2020 };  /* 定時 间隔输入 */
static const int k_tm_cb[6]  = { 2023, 2025, 2015, 2018, 2021, 2022 };  /* 定時 动作下拉 */
static const int k_tm_rd[6]  = { 2007, 2024, 2026, 2027, 2028, 2029 };  /* 定時 重計按钮 */
static const int k_opt_id[7] = { 2001, 2004, 2010, 2013, 2016, 2019, 2022 }; /* 其他 7 个勾选 */

static void ui_sync_to_cfg(void)
{
    int i;
    wchar_t v[512];
    if (!g_dlg) return;
    for (i = 0; i < 6; ++i) {
        g_cfg.hp_th[i] = get_int(ctl(0, k_hp_ed[i]));
        get_text(ctl(0, k_hp_cb[i]), v, 128);
        lstrcpynW(g_cfg.hp_item[i], v, 128);
        g_cfg.hp_en[i] = g_cfg.hp_item[i][0] ? 1 : 0;
    }
    g_cfg.hpmp_hp = get_int(ctl(0, 2023));
    g_cfg.hpmp_mp = get_int(ctl(0, 2025));
    get_text(ctl(0, 2024), v, 128);
    lstrcpynW(g_cfg.hpmp_item, v, 128);
    g_cfg.hpmp_en = g_cfg.hpmp_item[0] ? 1 : 0;

    g_cfg.state_en = chk_get(ctl(1, 2001));
    g_cfg.state_noicon = chk_get(ctl(1, 2010));
    {
        HWND l = ctl(1, 2006);
        g_cfg.state_n = l ? (int)SendMessageW(l, LB_GETCOUNT, 0, 0) : 0;
        if (g_cfg.state_n > MAX_ITEMS) g_cfg.state_n = MAX_ITEMS;
        for (i = 0; i < g_cfg.state_n; ++i)
            SendMessageW(l, LB_GETTEXT, i, (LPARAM)g_cfg.state_items[i]);
    }

    g_cfg.poly_en = chk_get(ctl(2, 2001));
    get_text(ctl(2, 2003), v, 128); lstrcpynW(g_cfg.poly, v, 128);
    g_cfg.anti_en = chk_get(ctl(2, 2002));
    get_text(ctl(2, 2004), v, 128); lstrcpynW(g_cfg.anti, v, 128);
    g_cfg.view_exp = chk_get(ctl(2, 2010));
    g_cfg.grind = chk_get(ctl(2, 2006));
    for (i = 0; i < 4; ++i) {
        get_text(ctl(2, k_hk_cb[i]), v, 192);
        lstrcpynW(g_cfg.hk[i], v, 192);
        g_cfg.hk_en[i] = g_cfg.hk[i][0] ? 1 : 0;
    }

    g_cfg.del_en = chk_get(ctl(3, 2001));
    g_cfg.del_mode = chk_get(ctl(3, 2009)) ? 1 : 0;
    {
        HWND l = ctl(3, 2006);
        g_cfg.del_n = l ? (int)SendMessageW(l, LB_GETCOUNT, 0, 0) : 0;
        if (g_cfg.del_n > MAX_ITEMS) g_cfg.del_n = MAX_ITEMS;
        for (i = 0; i < g_cfg.del_n; ++i)
            SendMessageW(l, LB_GETTEXT, i, (LPARAM)g_cfg.del_items[i]);
    }

    g_cfg.talk_en = chk_get(ctl(4, 2001));
    g_cfg.talk_int = get_int(ctl(4, 2011));
    if (g_cfg.talk_int <= 0) g_cfg.talk_int = 5;
    {
        HWND l = ctl(4, 2006);
        g_cfg.talk_n = l ? (int)SendMessageW(l, LB_GETCOUNT, 0, 0) : 0;
        if (g_cfg.talk_n > MAX_ITEMS) g_cfg.talk_n = MAX_ITEMS;
        for (i = 0; i < g_cfg.talk_n; ++i)
            SendMessageW(l, LB_GETTEXT, i, (LPARAM)g_cfg.talk_items[i]);
    }

    for (i = 0; i < 7; ++i) g_cfg.opt[i] = chk_get(ctl(5, k_opt_id[i]));

    {
        int any = 0;
        for (i = 0; i < 6; ++i) {
            g_cfg.timer_iv[i] = get_int(ctl(6, k_tm_ed[i]));
            if (g_cfg.timer_iv[i] <= 0) g_cfg.timer_iv[i] = 5;
            get_text(ctl(6, k_tm_cb[i]), v, 160);
            lstrcpynW(g_cfg.timer_txt[i], v, 160);
            g_cfg.timer_on[i] = g_cfg.timer_txt[i][0] ? 1 : 0;
            if (g_cfg.timer_on[i]) any = 1;
        }
        g_cfg.timer_en = any;
    }
}

static void cfg_save(void)
{
    int i;
    wchar_t b[512], key[32];
    if (!g_ini_path[0]) return;

    for (i = 0; i < 6; ++i) {
        wsprintfW(key, L"HP%d", i);
        wsprintfW(b, L"%d,%d,%s", g_cfg.hp_en[i] ? 1 : 0, g_cfg.hp_th[i], g_cfg.hp_item[i]);
        ini_set(L"HP", key, b);
    }
    wsprintfW(b, L"%d,%d,%d,%s", g_cfg.hpmp_en ? 1 : 0, g_cfg.hpmp_hp, g_cfg.hpmp_mp, g_cfg.hpmp_item);
    ini_set(L"HP", L"HPMP", b);

    ini_set_int(L"State", L"Enable", g_cfg.state_en);
    ini_set_int(L"State", L"NoIcon", g_cfg.state_noicon);
    {
        wchar_t sec[16];
        for (i = 0; i < g_cfg.state_n; ++i) { wsprintfW(key, L"Item%d", i); ini_set(L"State", key, g_cfg.state_items[i]); }
        wsprintfW(key, L"Item%d", g_cfg.state_n);
        ini_set(L"State", key, L""); /* 终止标记 */
        (void)sec;
    }

    ini_set_int(L"OtherState", L"ViewExp", g_cfg.view_exp);
    ini_set_int(L"OtherState", L"GrindStone", g_cfg.grind);
    wsprintfW(b, L"%d,%s", g_cfg.poly_en ? 1 : 0, g_cfg.poly); ini_set(L"OtherState", L"Polymorphs", b);
    wsprintfW(b, L"%d,%s", g_cfg.anti_en ? 1 : 0, g_cfg.anti); ini_set(L"OtherState", L"Antidote", b);
    for (i = 0; i < 4; ++i) {
        wsprintfW(key, L"HotkeyF%d", i + 1);
        wsprintfW(b, L"%d,%s", g_cfg.hk_en[i] ? 1 : 0, g_cfg.hk[i]);
        ini_set(L"OtherState", key, b);
    }

    ini_set_int(L"Delete", L"Enable", g_cfg.del_en);
    ini_set_int(L"Delete", L"Mode", g_cfg.del_mode);
    for (i = 0; i < g_cfg.del_n; ++i) { wsprintfW(key, L"Item%d", i); ini_set(L"Delete", key, g_cfg.del_items[i]); }
    wsprintfW(key, L"Item%d", g_cfg.del_n); ini_set(L"Delete", key, L"");

    ini_set_int(L"Talk", L"Enable", g_cfg.talk_en);
    ini_set_int(L"Talk", L"Interval", g_cfg.talk_int);
    for (i = 0; i < g_cfg.talk_n; ++i) { wsprintfW(key, L"Item%d", i); ini_set(L"Talk", key, g_cfg.talk_items[i]); }
    wsprintfW(key, L"Item%d", g_cfg.talk_n); ini_set(L"Talk", key, L"");

    for (i = 0; i < 7; ++i) { wsprintfW(key, L"Option%d", i + 1); ini_set_int(L"Other", key, g_cfg.opt[i]); }

    ini_set_int(L"Timer", L"Enable", g_cfg.timer_en);
    for (i = 0; i < 6; ++i) {
        wsprintfW(key, L"Timer%d", i + 1);
        wsprintfW(b, L"%d,%d,%s", g_cfg.timer_on[i] ? 1 : 0, g_cfg.timer_iv[i], g_cfg.timer_txt[i]);
        ini_set(L"Timer", key, b);
    }
}

/* ================= 动作执行器 ================= */
static HWND game_window(void)
{
    HWND w = NULL;
    find_game_hwnd(L"Lineage", &w);
    return w;
}

static void set_msg(const wchar_t *fmt, ...)
{
    va_list ap;
    EnterCriticalSection(&g_cs);
    va_start(ap, fmt);
    wvsprintfW(g_msg, fmt, ap);
    va_end(ap);
    LeaveCriticalSection(&g_cs);
}

static int key_name_to_vk(const wchar_t *s, int *is_fkey)
{
    wchar_t up[16];
    int i;
    *is_fkey = 0;
    while (*s == L' ' || *s == L'\t') ++s;
    for (i = 0; i < 15 && s[i]; ++i) {
        wchar_t c = s[i];
        if (c >= L'a' && c <= L'z') c -= 32;
        up[i] = c;
    }
    up[i] = 0;
    if (up[0] == L'F') {
        int n = _wtoi(up + 1);
        if (n >= 1 && n <= 12) { *is_fkey = 1; return VK_F1 + n - 1; }
    }
    if (up[1] == 0) {
        if (up[0] >= L'0' && up[0] <= L'9') return up[0];
        if (up[0] >= L'A' && up[0] <= L'Z') return up[0];
        if (up[0] == L' ') return VK_SPACE;
    }
    {
        SHORT r = VkKeyScanW(s[0]);
        if (r != -1) return (r & 0xff);
    }
    return 0;
}

static void send_key_vk(HWND gw, int vk, int twice)
{
    LPARAM ldup = 1 | (1 << 16);
    LPARAM ldn = 1 | (1 << 16) | (0xc0u << 24);
    if (!gw || !vk) return;
    PostMessageW(gw, WM_KEYDOWN, vk, ldn);
    PostMessageW(gw, WM_KEYUP, vk, ldup);
    if (twice) {
        PostMessageW(gw, WM_KEYDOWN, vk, ldn);
        PostMessageW(gw, WM_KEYUP, vk, ldup);
    }
}

static void send_talk_text(HWND gw, const wchar_t *text)
{
    int i;
    if (!gw || !text || !text[0]) return;
    PostMessageW(gw, WM_KEYDOWN, VK_RETURN, 0x001C0001);
    PostMessageW(gw, WM_KEYUP, VK_RETURN, 0xC01C0001);
    Sleep(30);
    for (i = 0; text[i]; ++i)
        PostMessageW(gw, WM_CHAR, (WPARAM)text[i], 1);
    Sleep(30);
    PostMessageW(gw, WM_KEYDOWN, VK_RETURN, 0x001C0001);
    PostMessageW(gw, WM_KEYUP, VK_RETURN, 0xC01C0001);
}

static void run_action(const wchar_t *raw)
{
    wchar_t s[256];
    HWND gw;
    int i;
    if (!raw) return;
    while (*raw == L' ' || *raw == L'\t') ++raw;
    lstrcpynW(s, raw, 256);
    i = lstrlenW(s);
    while (i > 0 && (s[i - 1] == L' ' || s[i - 1] == L'\t' || s[i - 1] == L'\r' || s[i - 1] == L'\n')) s[--i] = 0;
    if (!s[0]) return;
    gw = game_window();

    if (wcsncmp(s, L"/KEY=", 5) == 0) {
        int isf = 0, vk = key_name_to_vk(s + 5, &isf);
        if (vk) { send_key_vk(gw, vk, 0); set_msg(L"已送出按鍵: %s", s + 5); }
        else set_msg(L"無法識別按鍵: %s", s + 5);
        return;
    }
    if (wcsncmp(s, L"/DKEY=", 6) == 0) {
        int isf = 0, vk = key_name_to_vk(s + 6, &isf);
        if (vk) { send_key_vk(gw, vk, 1); set_msg(L"已送出雙按鍵: %s", s + 6); }
        else set_msg(L"無法識別按鍵: %s", s + 6);
        return;
    }
    if (wcsncmp(s, L"/Talk=", 6) == 0) {
        send_talk_text(gw, s + 6);
        set_msg(L"已送出喊話: %s", s + 6);
        return;
    }
    if (wcsncmp(s, L"/Info", 5) == 0) {
        set_msg(L"狀態=%d HP=%d MP=%d", g_state, g_hp, g_mp);
        return;
    }
    if (s[0] == L'/') {
        set_msg(L"動作指令尚未遷移: %s", s);
        return;
    }
    /* 纯道具/技能名：原版靠扫描游戏内存定位背包/魔法物品并模拟鼠标点击，
       本版尚未迁移（见 README.md） */
    set_msg(L"道具/技能直用尚未遷移: %s", s);
}

/* ================= 界面：原版对话框模板（完全复刻布局/字体/控件样式） ================= */
static HWND ctl(int page, int id)
{
    if (page < 0 || page >= 7 || !g_page[page]) return NULL;
    return GetDlgItem(g_page[page], id);
}

static void combo_set(HWND c, wchar_t items[][128], int n, const wchar_t *cur)
{
    DWORD st;
    int i, found = 0;
    if (!c) return;
    st = (DWORD)GetWindowLongW(c, GWL_STYLE);
    SendMessageW(c, CB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i) {
        SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)items[i]);
        if (cur && cur[0] && wcscmp(items[i], cur) == 0) found = 1;
    }
    if (cur && cur[0]) {
        if (!found) SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)cur);
        if ((st & 3) == CBS_DROPDOWNLIST || (st & 3) == 3) {
            LRESULT k = SendMessageW(c, CB_FINDSTRINGEXACT, (WPARAM)-1, (LPARAM)cur);
            if (k != CB_ERR) SendMessageW(c, CB_SETCURSEL, (WPARAM)k, 0);
        } else {
            SetWindowTextW(c, cur);
        }
    } else {
        if ((st & 3) == CBS_DROPDOWNLIST || (st & 3) == 3)
            SendMessageW(c, CB_SETCURSEL, (WPARAM)-1, 0);
        else
            SetWindowTextW(c, L"");
    }
}

static void list_fill_stride(HWND l, const wchar_t *items, int stride_bytes, int n)
{
    int i;
    const char *base = (const char *)items;
    if (!l) return;
    SendMessageW(l, LB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i)
        SendMessageW(l, LB_ADDSTRING, 0, (LPARAM)(const wchar_t *)(base + i * stride_bytes));
}
static void list_add(HWND l, const wchar_t *s, int maxn)
{
    if (!l || !s || !s[0]) return;
    if (SendMessageW(l, LB_GETCOUNT, 0, 0) >= maxn) return;
    SendMessageW(l, LB_ADDSTRING, 0, (LPARAM)s);
}
static void list_del_sel(HWND l)
{
    int sel;
    if (!l) return;
    sel = (int)SendMessageW(l, LB_GETCURSEL, 0, 0);
    if (sel != LB_ERR) SendMessageW(l, LB_DELETESTRING, sel, 0);
}

static void ui_refresh_from_cfg(void)
{
    int i;
    wchar_t b[32];
    if (!g_dlg) return;
    for (i = 0; i < 6; ++i) {
        wsprintfW(b, L"%d", g_cfg.hp_th[i]);
        SetWindowTextW(ctl(0, k_hp_ed[i]), g_cfg.hp_th[i] ? b : L"");
        combo_set(ctl(0, k_hp_cb[i]), g_dict_hp, g_dict_hp_n, g_cfg.hp_item[i]);
    }
    wsprintfW(b, L"%d", g_cfg.hpmp_hp); SetWindowTextW(ctl(0, 2023), g_cfg.hpmp_hp ? b : L"");
    wsprintfW(b, L"%d", g_cfg.hpmp_mp); SetWindowTextW(ctl(0, 2025), g_cfg.hpmp_mp ? b : L"");
    combo_set(ctl(0, 2024), g_dict_hp, g_dict_hp_n, g_cfg.hpmp_item);

    chk_set(ctl(1, 2001), g_cfg.state_en);
    chk_set(ctl(1, 2010), g_cfg.state_noicon);
    list_fill_stride(ctl(1, 2006), &g_cfg.state_items[0][0], sizeof(g_cfg.state_items[0]), g_cfg.state_n);
    list_fill_stride(ctl(1, 2007), &g_dict_state[0][0], sizeof(g_dict_state[0]), g_dict_state_n);

    chk_set(ctl(2, 2001), g_cfg.poly_en);
    combo_set(ctl(2, 2003), g_dict_poly, g_dict_poly_n, g_cfg.poly);
    chk_set(ctl(2, 2002), g_cfg.anti_en);
    combo_set(ctl(2, 2004), g_dict_anti, g_dict_anti_n, g_cfg.anti);
    chk_set(ctl(2, 2010), g_cfg.view_exp);
    chk_set(ctl(2, 2006), g_cfg.grind);
    for (i = 0; i < 4; ++i) combo_set(ctl(2, k_hk_cb[i]), g_dict_hp, g_dict_hp_n, g_cfg.hk[i]);

    chk_set(ctl(3, 2001), g_cfg.del_en);
    chk_set(ctl(3, 2008), g_cfg.del_mode == 0);
    chk_set(ctl(3, 2009), g_cfg.del_mode != 0);
    list_fill_stride(ctl(3, 2006), &g_cfg.del_items[0][0], sizeof(g_cfg.del_items[0]), g_cfg.del_n);

    chk_set(ctl(4, 2001), g_cfg.talk_en);
    wsprintfW(b, L"%d", g_cfg.talk_int);
    SetWindowTextW(ctl(4, 2011), b);
    list_fill_stride(ctl(4, 2006), &g_cfg.talk_items[0][0], sizeof(g_cfg.talk_items[0]), g_cfg.talk_n);

    for (i = 0; i < 7; ++i) chk_set(ctl(5, k_opt_id[i]), g_cfg.opt[i]);

    chk_set(ctl(6, 2006), g_cfg.timer_en);
    for (i = 0; i < 6; ++i) {
        wsprintfW(b, L"%d", g_cfg.timer_iv[i]);
        SetWindowTextW(ctl(6, k_tm_ed[i]), b);
        combo_set(ctl(6, k_tm_cb[i]), g_dict_hp, g_dict_hp_n, g_cfg.timer_txt[i]);
    }
}

static const wchar_t *TAB_NAMES[7] = { L"喝水", L"輔助", L"狀態", L"刪物", L"喊話", L"其他", L"定時" };

static void show_page(int page)
{
    int i;
    if (page < 0 || page > 6) return;
    g_cur_page = page;
    for (i = 0; i < 7; ++i)
        if (g_page[i]) ShowWindow(g_page[i], i == page ? SW_SHOW : SW_HIDE);
}

/* 按钮/单选点击（page<0 表示来自主窗口，目前无控件） */
static void page_button(int page, int id)
{
    if (page == 1) {
        HWND left = ctl(1, 2006), right = ctl(1, 2007);
        if (id == 2004) {                 /* 新增：右侧（字典）选中项 → 左侧列表 */
            int sel = (int)SendMessageW(right, LB_GETCURSEL, 0, 0);
            if (sel != LB_ERR) {
                wchar_t b[128]; b[0] = 0;
                SendMessageW(right, LB_GETTEXT, sel, (LPARAM)b);
                list_add(left, b, MAX_ITEMS);
            }
        } else if (id == 2005) {
            list_del_sel(left);
        } else if (id == 2024 || id == 2026) {   /* 上移 / 下移 */
            int sel = (int)SendMessageW(left, LB_GETCURSEL, 0, 0);
            int cnt = (int)SendMessageW(left, LB_GETCOUNT, 0, 0);
            int to = sel + (id == 2024 ? -1 : 1);
            if (sel != LB_ERR && to >= 0 && to < cnt && cnt > 0) {
                wchar_t b[128]; b[0] = 0;
                SendMessageW(left, LB_GETTEXT, sel, (LPARAM)b);
                SendMessageW(left, LB_DELETESTRING, sel, 0);
                SendMessageW(left, LB_INSERTSTRING, to, (LPARAM)b);
                SendMessageW(left, LB_SETCURSEL, to, 0);
            }
        }
    } else if (page == 3) {
        if (id == 2004) {
            wchar_t b[128]; b[0] = 0;
            get_text(ctl(3, 2003), b, 128);
            if (b[0]) { list_add(ctl(3, 2006), b, MAX_ITEMS); SetWindowTextW(ctl(3, 2003), L""); }
        } else if (id == 2005) {
            list_del_sel(ctl(3, 2006));
        } else if (id == 2008) { chk_set(ctl(3, 2008), 1); chk_set(ctl(3, 2009), 0); }
        else if (id == 2009) { chk_set(ctl(3, 2008), 0); chk_set(ctl(3, 2009), 1); }
    } else if (page == 4) {
        if (id == 2004) {
            wchar_t b[160]; b[0] = 0;
            get_text(ctl(4, 2002), b, 160);
            if (b[0]) { list_add(ctl(4, 2006), b, MAX_ITEMS); SetWindowTextW(ctl(4, 2002), L""); }
        } else if (id == 2005) {
            list_del_sel(ctl(4, 2006));
        }
    } else if (page == 6) {
        int k;
        for (k = 0; k < 6; ++k)
            if (id == k_tm_rd[k]) { g_last_timer[k] = GetTickCount(); break; }
    }
}

static INT_PTR CALLBACK page_dlgproc(HWND h, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_INITDIALOG:
        SetWindowLongPtrW(h, GWLP_USERDATA, (LONG_PTR)lp);
        return TRUE;
    case WM_COMMAND:
        if (HIWORD(wp) == BN_CLICKED)
            page_button((int)GetWindowLongPtrW(h, GWLP_USERDATA), LOWORD(wp));
        return TRUE;
    case WM_CLOSE:
        return TRUE;
    }
    return FALSE;
}

static INT_PTR CALLBACK main_dlgproc(HWND h, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_INITDIALOG: {
        RECT rc;
        TCITEMW ti;
        int i;
        g_dlg = h;
        g_tab = GetDlgItem(h, 2000);
        ZeroMemory(&ti, sizeof(ti));
        ti.mask = TCIF_TEXT;
        for (i = 0; i < 7; ++i) {
            ti.pszText = (LPWSTR)TAB_NAMES[i];
            SendMessageW(g_tab, TCM_INSERTITEMW, (WPARAM)i, (LPARAM)&ti);
        }
        g_page[0] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_HP, g_tab, page_dlgproc, 0);
        g_page[1] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_AID, g_tab, page_dlgproc, 1);
        g_page[2] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_STATUS, g_tab, page_dlgproc, 2);
        g_page[3] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_DEL, g_tab, page_dlgproc, 3);
        g_page[4] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_TALK, g_tab, page_dlgproc, 4);
        g_page[5] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_OTHER, g_tab, page_dlgproc, 5);
        g_page[6] = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)TMPL_PAGE_TIMER, g_tab, page_dlgproc, 6);
        GetClientRect(h, &rc);
        for (i = 0; i < 7; ++i)
            if (g_page[i])
                SetWindowPos(g_page[i], NULL, 10, 30, rc.right - 20, rc.bottom - 40,
                             i == 0 ? SWP_SHOWWINDOW : SWP_HIDEWINDOW);
        g_cur_page = 0;
        if (g_ini_loaded) ui_refresh_from_cfg();
        SetTimer(h, 10, 100, NULL);
        dbg_logf(L"main init: hwnd=%p tab=%p client=%ldx%ld pages=%p,%p,%p,%p,%p,%p,%p", h, g_tab,
                 rc.right, rc.bottom, g_page[0], g_page[1], g_page[2], g_page[3], g_page[4], g_page[5], g_page[6]);
        return TRUE;
    }
    case WM_NOTIFY: {
        LPNMHDR nh = (LPNMHDR)lp;
        if (nh && nh->idFrom == 2000 && nh->code == TCN_SELCHANGE) {
            int sel = (int)SendMessageW(g_tab, TCM_GETCURSEL, 0, 0);
            if (sel != g_cur_page && sel >= 0 && sel < 7) {
                ui_sync_to_cfg();
                cfg_save();
                show_page(sel);
                ui_refresh_from_cfg();
            }
        }
        return TRUE;
    }
    case WM_TIMER:
        return TRUE;
    case WM_APP + 1:                     /* worker: 已载入新角色配置 → 刷新界面 */
        ui_refresh_from_cfg();
        return TRUE;
    case WM_APP + 2:                     /* worker: 离开游戏画面(回选角/登录) → 保存并销毁窗口 */
        if (g_dlg) { ui_sync_to_cfg(); cfg_save(); }
        DestroyWindow(h);
        return TRUE;
    case WM_CLOSE:
        ui_sync_to_cfg();
        cfg_save();
        ShowWindow(h, SW_HIDE);
        return TRUE;
    case WM_DESTROY: {
        int i;
        g_dlg = NULL;
        g_tab = NULL;
        for (i = 0; i < 7; ++i) g_page[i] = NULL;
        g_cur_page = -1;
        return TRUE;
    }
    }
    return FALSE;
}

static void dbg_logf(const wchar_t *fmt, ...)
{
    wchar_t path[MAX_PATH + 32], buf[1024];
    va_list ap;
    HANDLE f;
    DWORD w;
    int n;
    wsprintfW(path, L"%s\\LinHelperZ_dbg.log", g_dir);
    f = CreateFileW(path, FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                    OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (f == INVALID_HANDLE_VALUE) return;
    va_start(ap, fmt);
    wvsprintfW(buf, fmt, ap);
    va_end(ap);
    n = lstrlenW(buf);
    if (n > 0) WriteFile(f, buf, (DWORD)(n * 2), &w, NULL);
    WriteFile(f, L"\r\n", 4, &w, NULL);
    CloseHandle(f);
}

/* 原版主窗口模板的 class 字段是宽串 "LinHelperZ"（自定义类名，非默认 #32770）。
 * 直接 CreateDialogIndirectParam 需该窗口类存在且对话框机制可用；为稳妥改为把
 * 模板的 class 串替换为 2 字节 0x0000（默认对话框类），其余字段（含标题）原样保留。 */
static unsigned char g_main_tmpl[sizeof(TMPL_MAIN)] __attribute__((aligned(4)));
static void build_main_default_class_template(void)
{
    int n = 0;
    /* 0..27: 头 + cdit/rect + menu(0000)；28..49 为 class "LinHelperZ\0"（22 B） */
    memcpy(g_main_tmpl, TMPL_MAIN, 28);
    n = 28;
    g_main_tmpl[n++] = 0;
    g_main_tmpl[n++] = 0;
    memcpy(g_main_tmpl + n, TMPL_MAIN + 50, sizeof(TMPL_MAIN) - 50);
}

static void create_helper_window(void)
{
    DWORD err;
    HWND owner;
    LONG_PTR ex;
    if (g_dlg) return;
    build_main_default_class_template();
    /* 归属游戏主窗口：不单独出现在任务栏/Alt-Tab（原版同样是挂在游戏进程内的辅助窗）；
     * 加 WS_EX_TOPMOST 保证盖在 DirectDraw 渲染的游戏画面之上不被反复覆盖（黑屏/闪烁）。 */
    owner = game_window();
    g_dlg = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)g_main_tmpl, owner, main_dlgproc, 0);
    err = GetLastError();
    if (!g_dlg) { dbg_logf(L"CreateDialog(TMPL_MAIN) FAILED err=%lu", err); return; }
    ex = GetWindowLongPtrW(g_dlg, GWL_EXSTYLE);
    SetWindowLongPtrW(g_dlg, GWL_EXSTYLE, ex | WS_EX_TOOLWINDOW | WS_EX_TOPMOST);
    SetWindowTextW(g_dlg, L"LinHelperZ-執行中");
    dbg_logf(L"dialog created hwnd=%p owner=%p tab=%p pages=%p,%p,%p,%p,%p,%p,%p", g_dlg, owner, g_tab,
             g_page[0], g_page[1], g_page[2], g_page[3], g_page[4], g_page[5], g_page[6]);
}

/* 是否由游戏窗口（或其子窗口）处于前台 */
static int game_is_foreground(void)
{
    HWND gw = game_window();
    HWND fg = GetForegroundWindow();
    if (!gw || !fg) return 0;
    if (fg == gw) return 1;
    return GetAncestor(fg, GA_ROOT) == GetAncestor(gw, GA_ROOT);
}

static int test_bypass_state(void)
{
    wchar_t b[8];
    return GetEnvironmentVariableW(L"LHZ_TEST", b, 8) > 0;
}

static void toggle_window(void)
{
    int st = read_game_state();
    int st_ok = (st == 3) || test_bypass_state();
    if (!g_dlg || !IsWindow(g_dlg)) {
        dbg_logf(L"toggle: create? st=%d dlg=%p", st, g_dlg);
        if (!st_ok) return;   /* 原版：需遊戲中才建立 */
        create_helper_window();
        if (!g_dlg) return;
        SetWindowPos(g_dlg, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
        ShowWindow(g_dlg, SW_SHOW);
        SetForegroundWindow(g_dlg);
        dbg_logf(L"toggle: shown visible=%d", IsWindowVisible(g_dlg));
        return;
    }
    if (IsWindowVisible(g_dlg)) {
        ui_sync_to_cfg();
        cfg_save();
        ShowWindow(g_dlg, SW_HIDE);
        dbg_logf(L"toggle: hidden");
    } else {
        if (!st_ok) return;
        ui_refresh_from_cfg();
        SetWindowPos(g_dlg, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
        ShowWindow(g_dlg, SW_SHOW);
        SetForegroundWindow(g_dlg);
        dbg_logf(L"toggle: re-shown");
    }
}

/* ================= 后台自动化线程 ================= */
static DWORD WINAPI worker(LPVOID lp)
{
    (void)lp;
    for (;;) {
        DWORD now = GetTickCount();
        int st, hp = -1, mp = -1;
        unsigned int v;
        Sleep(200);

        st = read_game_state();
        g_state = st;

        /* 不在游戏中（选角/登录界面）：销毁辅助窗口（不同角色配置不同，回选角即消失） */
        if (st != 3 && !test_bypass_state()) {
            if (g_dlg) PostMessageW(g_dlg, WM_APP + 2, 0, 0);
        }

        /* 识别角色并加载配置 */
        if (st == 3) {
            detect_char_ini();
            if (g_ini_path[0] && !g_ini_loaded) {
                cfg_load();
                if (g_dlg) PostMessageW(g_dlg, WM_APP + 1, 0, 0);
                set_msg(L"已載入角色設定");
            }
            if (read_obf(ADDR_HP_OBF, &v)) hp = (int)v;
            if (read_obf(ADDR_MP_OBF, &v)) mp = (int)v;
            g_hp = hp; g_mp = mp;

            /* 若窗口开着，把控件改动同步到内存配置 */
            if (g_dlg) ui_sync_to_cfg();

            /* 自动喝水 */
            if (hp >= 0) {
                int i;
                for (i = 0; i < 6; ++i) {
                    if (g_cfg.hp_item[i][0] && g_cfg.hp_th[i] > 0 && hp < g_cfg.hp_th[i]) {
                        if (now - g_last_trig[i] > 2500) {
                            g_last_trig[i] = now;
                            run_action(g_cfg.hp_item[i]);
                        }
                        break;
                    }
                }
                /* 洗魔：HP > hp_gt 且 MP < mp_lt */
                if (g_cfg.hpmp_item[0] && (g_cfg.hpmp_hp > 0 || g_cfg.hpmp_mp > 0)) {
                    int cond = 1;
                    if (g_cfg.hpmp_hp > 0 && !(hp > g_cfg.hpmp_hp)) cond = 0;
                    if (g_cfg.hpmp_mp > 0 && !(mp >= 0 && mp < g_cfg.hpmp_mp)) cond = 0;
                    if (cond && now - g_last_hpmp > 3000) {
                        g_last_hpmp = now;
                        run_action(g_cfg.hpmp_item);
                    }
                }
                /* 定時 */
                if (g_cfg.timer_en && g_cur_page >= 0) {
                    int i;
                    for (i = 0; i < 6; ++i) {
                        if (g_cfg.timer_txt[i][0] && g_cfg.timer_iv[i] > 0) {
                            if ((int)(now - g_last_timer[i]) >= g_cfg.timer_iv[i] * 1000) {
                                g_last_timer[i] = now;
                                run_action(g_cfg.timer_txt[i]);
                            }
                        }
                    }
                }
                /* 喊話（仅游戏窗口在前台时才发送，避免向后台的其它软件输入框误发按键） */
                if (g_cfg.talk_en && g_cfg.talk_n > 0 && game_is_foreground()) {
                    if (now - g_last_talk >= (DWORD)g_cfg.talk_int * 1000) {
                        g_last_talk = now;
                        if (g_talk_idx >= g_cfg.talk_n) g_talk_idx = 0;
                        {
                            wchar_t tmp[200];
                            wsprintfW(tmp, L"/Talk=%s", g_cfg.talk_items[g_talk_idx++]);
                            run_action(tmp);
                        }
                    }
                }
            }
        } else {
            g_hp = -1; g_mp = -1;
        }

    }
    return 0;
}

/* ================= 键盘钩子 ================= */
static LRESULT CALLBACK kb_proc(int code, WPARAM wp, LPARAM lp)
{
    if (code == HC_ACTION && lp != 0) {
        if (((lp >> 16) & 0x8000) == 0) {
            int vk = (int)wp;
            if (vk == VK_HOME) {
                dbg_logf(L"kb: HOME down");
                toggle_window();
            } else if (vk >= VK_F1 && vk <= VK_F4) {
                int i = vk - VK_F1;
                if (g_cfg.hk_en[i] && g_cfg.hk[i][0] && g_state == 3) {
                    run_action(g_cfg.hk[i]);
                    return 1; /* 原版命中時吞掉 */
                }
            }
        }
    }
    return CallNextHookEx(g_hook, code, wp, lp);
}

/* 空导出：与厂商 login.dll 导出表同名（ordinal 1 = "fn"） */
__declspec(dllexport) void fn(void) {}

/* ================= 登录协议钩子（明文帐号/密码 → L1J 登录包） ================= */

/* 跳板：进入时保存寄存器 → 以 ebp 调 C 处理 → 恢复寄存器 → 跳到原函数 0x5EB967 */
extern void login_hook_entry(void);
__asm__(
".text\n"
".globl _login_hook_entry\n"
"_login_hook_entry:\n"
"  pushfl\n"
"  pushal\n"
"  movl %ebp, %eax\n"
"  pushl %eax\n"
"  call _login_hook_c\n"
"  addl $4, %esp\n"
"  popal\n"
"  popfl\n"
"  pushl $0x005EB967\n"
"  ret\n"
);

static unsigned int __fastcall dec_obf(const void *cell)
{
    typedef unsigned int (__fastcall *dec_fn)(const void *);
    return ((dec_fn)(ULONG_PTR)ADDR_DEC_OBF)(cell);
}

/* 登录函数 FUN_005eb690 栈帧内：帐号明文在 ebp-0x3A4（<=13 字节 C 串），
 * 密码 14 个已解混淆的 dword 单元在 ebp-0x3DC，服务端 IP 在 [ebp+8]。
 * 密码单元算法（实测还原，见 docs/03_启动与登录链.md）：
 *   K     = dec_obf(0x9DC748)
 *   X_i   = K ^ c_i
 *   链式(标志 0x7AAFE8 & 0x80)时 token[i] = rotl(X_i, i) ^ token[i-1]，否则 token[i] = X_i
 * 逆推：X_i = rotr(token[i] ^ token[i-1], i)（i=0 时 rotr 0），c_i = X_i ^ K 低字节。 */
__attribute__((used)) void __cdecl login_hook_c(unsigned int ebp_val)
{
    unsigned char *ebp = (unsigned char *)(ULONG_PTR)ebp_val;
    const unsigned char *acct_src = ebp - 0x3A4;
    const unsigned int *tokens = (const unsigned int *)(ebp - 0x3DC);
    unsigned int ip = *(const unsigned int *)(ebp + 8);
    unsigned int d0 = *(const unsigned int *)(ebp - 0x3F4);
    unsigned int d1 = *(const unsigned int *)(ebp - 0x3F0);
    unsigned int d2 = *(const unsigned int *)(ebp - 0x3EC);
    unsigned int d3 = *(const unsigned int *)(ebp - 0x3E8);
    unsigned int k = dec_obf((const void *)(ULONG_PTR)ADDR_PWD_OBF_KEY);
    int chain = ((*(const unsigned int *)(ULONG_PTR)ADDR_LOGIN_FLAGS) & 0x80u) != 0;
    char acct[16];
    char pwd[20];
    unsigned int prev = 0;
    int i, n = 0;
    typedef void (__cdecl *send_fn)(const char *fmt, ...);

    /* 帐号：原样拷贝（原生登录函数已把首字母大写并写入该缓冲） */
    for (i = 0; i < 13 && acct_src[i] != 0; ++i) acct[i] = (char)acct_src[i];
    acct[i] = 0;

    /* 密码还原 */
    for (i = 0; i < 14 && n < (int)sizeof(pwd) - 1; ++i) {
        unsigned int t = tokens[i];
        unsigned int x;
        unsigned char c;
        if (chain) {
            x = t ^ prev;
            if (i) x = (x >> i) | (x << (32 - i));
            prev = t;
        } else {
            x = t;
        }
        c = (unsigned char)((x ^ k) & 0xFFu);
        if (c == 0) break;
        pwd[n++] = (char)c;
    }
    pwd[n] = 0;

    /* 与厂商 login.dll 相同的 45 字节负载：39h + 帐号\0 + 密码\0 + IP + 0 + 4×dword + 1Fh
     * （长度头/4 字节对齐填充/流加密由 FUN_00566ee0 内部完成） */
    ((send_fn)(ULONG_PTR)ADDR_SEND_PACKET)("cssddddddd", 0x39, acct, pwd, ip, 0, d0, d1, d2, d3, 0x1F);
}

static void install_login_hook(void)
{
    static const unsigned char orig[5] = { 0x6A, 0x38, 0x6A, 0x00, 0x8D };
    unsigned char *p = (unsigned char *)(ULONG_PTR)ADDR_LOGIN_HOOK_SITE;
    DWORD old;
    if (IsBadReadPtr(p, 5)) return;      /* 宿主不是游戏本体（如测试宿主）*/
    if (memcmp(p, orig, 5) != 0) return; /* 版本不符或已挂钩 */
    if (!VirtualProtect(p, 5, PAGE_EXECUTE_READWRITE, &old)) return;
    p[0] = 0xE9;
    *(int *)(p + 1) = (int)((unsigned char *)login_hook_entry - (p + 5));
    VirtualProtect(p, 5, old, &old);
    FlushInstructionCache(GetCurrentProcess(), p, 5);
}

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        HANDLE th;
        g_hinst = hinst;
        g_self = (HMODULE)hinst;
        DisableThreadLibraryCalls(hinst);
        init_dirs();
        {
            INITCOMMONCONTROLSEX icc;
            icc.dwSize = sizeof(icc);
            icc.dwICC = ICC_TAB_CLASSES | ICC_STANDARD_CLASSES | ICC_LISTVIEW_CLASSES | ICC_BAR_CLASSES;
            InitCommonControlsEx(&icc);   /* 注册 SysTabControl32 等公用控件类（原版 MFC 已做） */
        }
        dbg_logf(L"DllMain attach tid=%lu dir=%s", GetCurrentThreadId(), g_dir);
        install_login_hook();
        InitializeCriticalSection(&g_cs);
        cfg_defaults();
        init_dirs();
        dict_load_all();
        /* 若已有旧的自研窗口（例如重复注入）先不处理 */
        g_hook = SetWindowsHookExW(WH_KEYBOARD, kb_proc, hinst, GetCurrentThreadId());
        th = CreateThread(NULL, 0, worker, NULL, 0, NULL);
        if (th) CloseHandle(th);
    } else if (reason == DLL_PROCESS_DETACH) {
        if (g_hook) { UnhookWindowsHookEx(g_hook); g_hook = NULL; }
        DeleteCriticalSection(&g_cs);
    }
    return TRUE;
}
