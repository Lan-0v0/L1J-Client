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
//! 版本：v3（2026-12-20，含开源登录协议钩子）

#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <commctrl.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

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

/* 控件 ID 起点 */
enum {
    IDC_TAB = 1000,
    IDC_STATUS,
    IDC_HP_TH0 = 1100, IDC_HP_TH_END = IDC_HP_TH0 + 5,
    IDC_HP_ITEM0 = 1110, IDC_HP_ITEM_END = IDC_HP_ITEM0 + 5,
    IDC_HPMP_HP = 1120, IDC_HPMP_MP, IDC_HPMP_ITEM, IDC_CHK_SHOWITEM,
    IDC_STATE_EN = 1130, IDC_STATE_NOICON, IDC_STATE_LIST, IDC_STATE_EDIT,
    IDC_STATE_ADD, IDC_STATE_DEL, IDC_STATE_UP, IDC_STATE_DOWN,
    IDC_POLY_CHK = 1140, IDC_POLY_COMBO, IDC_ANTI_CHK, IDC_ANTI_COMBO,
    IDC_GRIND, IDC_VIEWEXP,
    IDC_F1 = 1150, IDC_F2, IDC_F3, IDC_F4,
    IDC_DEL_EN = 1160, IDC_DEL_MODE_DEL, IDC_DEL_MODE_MELT, IDC_DEL_LIST,
    IDC_DEL_EDIT, IDC_DEL_ADD, IDC_DEL_REMOVE,
    IDC_TALK_EN = 1170, IDC_TALK_LIST, IDC_TALK_EDIT, IDC_TALK_ADD,
    IDC_TALK_REMOVE, IDC_TALK_INTERVAL,
    IDC_OPT0 = 1180, IDC_OPT_END = IDC_OPT0 + 6,
    IDC_TIMER_INT0 = 1190, IDC_TIMER_INT_END = IDC_TIMER_INT0 + 5,
    IDC_TIMER_TXT0 = 1200, IDC_TIMER_TXT_END = IDC_TIMER_TXT0 + 5,
    IDC_TIMER_REDO0 = 1210, IDC_TIMER_REDO_END = IDC_TIMER_REDO0 + 5,
};

/* ================= 全局 ================= */
static HINSTANCE g_hinst;
static HHOOK     g_hook;
static HWND      g_hwnd, g_tab, g_status;
static HFONT     g_font, g_font_bold;
static HMODULE   g_self;
static wchar_t   g_dir[MAX_PATH];
static wchar_t   g_dict_path[MAX_PATH];
static wchar_t   g_ini_path[MAX_PATH];
static int       g_ini_loaded;
static int       g_cur_page = -1;

typedef struct { HWND h; int page; } CtrlRec;
static CtrlRec g_ctrls[256];
static int g_nctrls;

/* 控件句柄 */
static HWND h_hp_th[6], h_hp_item[6], h_hpmp_hp, h_hpmp_mp, h_hpmp_item, h_chk_showitem;
static HWND h_state_en, h_state_noicon, h_state_list, h_state_edit;
static HWND h_poly_chk, h_poly_combo, h_anti_chk, h_anti_combo, h_grind, h_viewexp, h_f[4];
static HWND h_del_en, h_del_r1, h_del_r2, h_del_list, h_del_edit;
static HWND h_talk_en, h_talk_list, h_talk_edit, h_talk_interval;
static HWND h_opt[7];
static HWND h_tint[6], h_ttxt[6];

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

/* 把控件里的内容写回 g_cfg（不落盘） */
static void get_text(HWND h, wchar_t *buf, int cap)
{
    if (!h) { if (cap) buf[0] = 0; return; }
    GetWindowTextW(h, buf, cap);
}
static int get_int(HWND h)
{
    wchar_t b[32]; if (!h) return 0;
    GetWindowTextW(h, b, 32); b[31] = 0;
    return _wtoi(b);
}
static void ui_sync_to_cfg(void)
{
    int i;
    wchar_t v[512], rest[192];
    int nums[8];
    if (!g_hwnd) return;
    for (i = 0; i < 6; ++i) {
        g_cfg.hp_th[i] = get_int(h_hp_th[i]);
        get_text(h_hp_item[i], v, 128);
        lstrcpynW(g_cfg.hp_item[i], v, 128);
        /* 第一字段：保留原值（无 item 记 0，有 item 记 1） */
        g_cfg.hp_en[i] = g_cfg.hp_item[i][0] ? 1 : 0;
    }
    g_cfg.hpmp_hp = get_int(h_hpmp_hp);
    g_cfg.hpmp_mp = get_int(h_hpmp_mp);
    get_text(h_hpmp_item, v, 128);
    lstrcpynW(g_cfg.hpmp_item, v, 128);
    g_cfg.hpmp_en = g_cfg.hpmp_item[0] ? 1 : 0;

    g_cfg.state_en = (SendMessageW(h_state_en, BM_GETCHECK, 0, 0) == BST_CHECKED);
    g_cfg.state_noicon = (SendMessageW(h_state_noicon, BM_GETCHECK, 0, 0) == BST_CHECKED);
    g_cfg.state_n = (int)SendMessageW(h_state_list, LB_GETCOUNT, 0, 0);
    if (g_cfg.state_n > MAX_ITEMS) g_cfg.state_n = MAX_ITEMS;
    for (i = 0; i < g_cfg.state_n; ++i) {
        SendMessageW(h_state_list, LB_GETTEXT, i, (LPARAM)g_cfg.state_items[i]);
    }

    g_cfg.poly_en = (SendMessageW(h_poly_chk, BM_GETCHECK, 0, 0) == BST_CHECKED);
    get_text(h_poly_combo, v, 128); lstrcpynW(g_cfg.poly, v, 128);
    g_cfg.anti_en = (SendMessageW(h_anti_chk, BM_GETCHECK, 0, 0) == BST_CHECKED);
    get_text(h_anti_combo, v, 128); lstrcpynW(g_cfg.anti, v, 128);
    g_cfg.grind = (SendMessageW(h_grind, BM_GETCHECK, 0, 0) == BST_CHECKED);
    g_cfg.view_exp = (SendMessageW(h_viewexp, BM_GETCHECK, 0, 0) == BST_CHECKED);
    for (i = 0; i < 4; ++i) {
        wchar_t key[24];
        get_text(h_f[i], v, 192); lstrcpynW(g_cfg.hk[i], v, 192);
        g_cfg.hk_en[i] = g_cfg.hk[i][0] ? 1 : 0;
        (void)key;
    }

    g_cfg.del_en = (SendMessageW(h_del_en, BM_GETCHECK, 0, 0) == BST_CHECKED);
    g_cfg.del_mode = (SendMessageW(h_del_r1, BM_GETCHECK, 0, 0) == BST_CHECKED) ? 0 : 1;
    g_cfg.del_n = (int)SendMessageW(h_del_list, LB_GETCOUNT, 0, 0);
    if (g_cfg.del_n > MAX_ITEMS) g_cfg.del_n = MAX_ITEMS;
    for (i = 0; i < g_cfg.del_n; ++i) SendMessageW(h_del_list, LB_GETTEXT, i, (LPARAM)g_cfg.del_items[i]);

    g_cfg.talk_en = (SendMessageW(h_talk_en, BM_GETCHECK, 0, 0) == BST_CHECKED);
    g_cfg.talk_int = get_int(h_talk_interval);
    if (g_cfg.talk_int <= 0) g_cfg.talk_int = 5;
    g_cfg.talk_n = (int)SendMessageW(h_talk_list, LB_GETCOUNT, 0, 0);
    if (g_cfg.talk_n > MAX_ITEMS) g_cfg.talk_n = MAX_ITEMS;
    for (i = 0; i < g_cfg.talk_n; ++i) SendMessageW(h_talk_list, LB_GETTEXT, i, (LPARAM)g_cfg.talk_items[i]);

    for (i = 0; i < 7; ++i)
        g_cfg.opt[i] = (SendMessageW(h_opt[i], BM_GETCHECK, 0, 0) == BST_CHECKED);

    g_cfg.timer_en = 1;
    {
        int any = 0;
        for (i = 0; i < 6; ++i) {
            g_cfg.timer_iv[i] = get_int(h_tint[i]); if (g_cfg.timer_iv[i] <= 0) g_cfg.timer_iv[i] = 5;
            get_text(h_ttxt[i], v, 160); lstrcpynW(g_cfg.timer_txt[i], v, 160);
            g_cfg.timer_on[i] = g_cfg.timer_txt[i][0] ? 1 : 0;
            if (g_cfg.timer_on[i]) any = 1;
        }
        g_cfg.timer_en = any;
    }
    (void)nums; (void)rest;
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

/* ================= 界面构建辅助 ================= */
static void reg(HWND h, int page)
{
    if (!h) return;
    if (g_nctrls < (int)(sizeof(g_ctrls) / sizeof(g_ctrls[0]))) {
        g_ctrls[g_nctrls].h = h;
        g_ctrls[g_nctrls].page = page;
        g_nctrls++;
    }
    SendMessageW(h, WM_SETFONT, (WPARAM)(page >= 0 && page <= 6 ? g_font : g_font), TRUE);
}
static HWND mk_static(int page, int x, int y, int w, int h, const wchar_t *txt, int id)
{
    HWND hh = CreateWindowExW(0, L"STATIC", txt, WS_CHILD | SS_LEFT,
                              x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}
static HWND mk_edit(int page, int x, int y, int w, int h, int id, int numonly)
{
    DWORD st = WS_CHILD | WS_BORDER | ES_AUTOHSCROLL;
    if (numonly) st |= ES_NUMBER;
    HWND hh = CreateWindowExW(WS_EX_CLIENTEDGE, L"EDIT", L"", st, x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}
static HWND mk_btn(int page, int x, int y, int w, int h, const wchar_t *txt, int id)
{
    HWND hh = CreateWindowExW(0, L"BUTTON", txt, WS_CHILD | BS_PUSHBUTTON, x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}
static HWND mk_chk(int page, int x, int y, int w, int h, const wchar_t *txt, int id)
{
    HWND hh = CreateWindowExW(0, L"BUTTON", txt, WS_CHILD | BS_AUTOCHECKBOX, x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}
static HWND mk_radio(int page, int x, int y, int w, int h, const wchar_t *txt, int id)
{
    HWND hh = CreateWindowExW(0, L"BUTTON", txt, WS_CHILD | BS_AUTORADIOBUTTON, x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}
static HWND mk_combo(int page, int x, int y, int w, int h, int id)
{
    HWND hh = CreateWindowExW(0, L"COMBOBOX", L"", WS_CHILD | CBS_DROPDOWN | WS_VSCROLL,
                              x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}
static HWND mk_list(int page, int x, int y, int w, int h, int id)
{
    HWND hh = CreateWindowExW(WS_EX_CLIENTEDGE, L"LISTBOX", L"", WS_CHILD | WS_VSCROLL | LBS_NOINTEGRALHEIGHT,
                              x, y, w, h, g_hwnd, (HMENU)(INT_PTR)id, g_hinst, NULL);
    reg(hh, page); return hh;
}

static void combo_fill(HWND c, wchar_t items[][128], int n)
{
    int i;
    SendMessageW(c, CB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i) SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)items[i]);
}
static void list_fill(HWND l, const wchar_t *items, int stride_bytes, int n)
{
    int i;
    const char *base = (const char *)items;
    SendMessageW(l, LB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i) SendMessageW(l, LB_ADDSTRING, 0, (LPARAM)(const wchar_t *)(base + i * stride_bytes));
}
static void list_add(HWND l, const wchar_t *s, int maxn)
{
    if (!s || !s[0]) return;
    if (SendMessageW(l, LB_GETCOUNT, 0, 0) >= maxn) return;
    SendMessageW(l, LB_ADDSTRING, 0, (LPARAM)s);
}
static void list_del_sel(HWND l)
{
    int sel = (int)SendMessageW(l, LB_GETCURSEL, 0, 0);
    if (sel != LB_ERR) SendMessageW(l, LB_DELETESTRING, sel, 0);
}

static void ui_refresh_from_cfg(void)
{
    int i;
    wchar_t b[32];
    if (!g_hwnd) return;
    for (i = 0; i < 6; ++i) {
        wsprintfW(b, L"%d", g_cfg.hp_th[i]); SetWindowTextW(h_hp_th[i], g_cfg.hp_th[i] ? b : L"");
        SetWindowTextW(h_hp_item[i], g_cfg.hp_item[i]);
    }
    wsprintfW(b, L"%d", g_cfg.hpmp_hp); SetWindowTextW(h_hpmp_hp, g_cfg.hpmp_hp ? b : L"");
    wsprintfW(b, L"%d", g_cfg.hpmp_mp); SetWindowTextW(h_hpmp_mp, g_cfg.hpmp_mp ? b : L"");
    SetWindowTextW(h_hpmp_item, g_cfg.hpmp_item);

    SendMessageW(h_state_en, BM_SETCHECK, g_cfg.state_en ? BST_CHECKED : BST_UNCHECKED, 0);
    SendMessageW(h_state_noicon, BM_SETCHECK, g_cfg.state_noicon ? BST_CHECKED : BST_UNCHECKED, 0);
    list_fill(h_state_list, &g_cfg.state_items[0][0], sizeof(g_cfg.state_items[0]), g_cfg.state_n);

    SendMessageW(h_poly_chk, BM_SETCHECK, g_cfg.poly_en ? BST_CHECKED : BST_UNCHECKED, 0);
    SetWindowTextW(h_poly_combo, g_cfg.poly);
    SendMessageW(h_anti_chk, BM_SETCHECK, g_cfg.anti_en ? BST_CHECKED : BST_UNCHECKED, 0);
    SetWindowTextW(h_anti_combo, g_cfg.anti);
    SendMessageW(h_grind, BM_SETCHECK, g_cfg.grind ? BST_CHECKED : BST_UNCHECKED, 0);
    SendMessageW(h_viewexp, BM_SETCHECK, g_cfg.view_exp ? BST_CHECKED : BST_UNCHECKED, 0);
    for (i = 0; i < 4; ++i) SetWindowTextW(h_f[i], g_cfg.hk[i]);

    SendMessageW(h_del_en, BM_SETCHECK, g_cfg.del_en ? BST_CHECKED : BST_UNCHECKED, 0);
    SendMessageW(h_del_r1, BM_SETCHECK, g_cfg.del_mode == 0 ? BST_CHECKED : BST_UNCHECKED, 0);
    SendMessageW(h_del_r2, BM_SETCHECK, g_cfg.del_mode != 0 ? BST_CHECKED : BST_UNCHECKED, 0);
    list_fill(h_del_list, &g_cfg.del_items[0][0], sizeof(g_cfg.del_items[0]), g_cfg.del_n);

    SendMessageW(h_talk_en, BM_SETCHECK, g_cfg.talk_en ? BST_CHECKED : BST_UNCHECKED, 0);
    list_fill(h_talk_list, &g_cfg.talk_items[0][0], sizeof(g_cfg.talk_items[0]), g_cfg.talk_n);
    wsprintfW(b, L"%d", g_cfg.talk_int); SetWindowTextW(h_talk_interval, b);

    for (i = 0; i < 7; ++i)
        SendMessageW(h_opt[i], BM_SETCHECK, g_cfg.opt[i] ? BST_CHECKED : BST_UNCHECKED, 0);
    for (i = 0; i < 6; ++i) {
        if (g_cfg.timer_txt[i][0]) {
            wsprintfW(b, L"%d", g_cfg.timer_iv[i]); SetWindowTextW(h_tint[i], b);
            SetWindowTextW(h_ttxt[i], g_cfg.timer_txt[i]);
        }
    }
}

static const wchar_t *TAB_NAMES[7] = { L"喝水", L"輔助", L"狀態", L"刪物", L"喊話", L"其他", L"定時" };
static const wchar_t *OPT_NAMES[7] = { L"全白天", L"可穿人", L"物件血條", L"魂體後瞬移", L"怪物等級色彩", L"降低CPU", L"海底抽水" };

static void show_page(int page)
{
    int i;
    if (page < 0 || page > 6) return;
    g_cur_page = page;
    for (i = 0; i < g_nctrls; ++i) {
        if (g_ctrls[i].page >= 0)
            ShowWindow(g_ctrls[i].h, g_ctrls[i].page == page ? SW_SHOW : SW_HIDE);
    }
    /* 页面内几个重点控件需要透明背景：用 static 的父窗口背景即可（默认就是父窗口画刷） */
    InvalidateRect(g_hwnd, NULL, TRUE);
}

/* 页面坐标：相对 tab 内区（从 (10,30) 起） */
static void build_ui(void)
{
    int i, y;
    /* 主窗口子控件 */
    g_tab = CreateWindowExW(0, WC_TABCONTROLW, L"", WS_CHILD | WS_VISIBLE | TCS_TABS,
                            8, 8, 640, 452, g_hwnd, (HMENU)(INT_PTR)IDC_TAB, g_hinst, NULL);
    SendMessageW(g_tab, WM_SETFONT, (WPARAM)g_font, TRUE);
    {
        TCITEMW ti; ZeroMemory(&ti, sizeof(ti)); ti.mask = TCIF_TEXT;
        for (i = 0; i < 7; ++i) {
            ti.pszText = (LPWSTR)TAB_NAMES[i];
            SendMessageW(g_tab, TCM_INSERTITEMW, i, (LPARAM)&ti);
        }
    }
    g_status = CreateWindowExW(0, L"STATIC", L"", WS_CHILD | WS_VISIBLE | SS_LEFT,
                               8, 466, 640, 24, g_hwnd, (HMENU)(INT_PTR)IDC_STATUS, g_hinst, NULL);
    SendMessageW(g_status, WM_SETFONT, (WPARAM)g_font, TRUE);

    /* ---------- 页0 喝水 ---------- */
    for (i = 0; i < 6; ++i) {
        y = 36 + i * 34;
        mk_static(0, 18, y + 4, 48, 18, L"HP小於", -1);
        h_hp_th[i] = mk_edit(0, 70, y, 50, 22, IDC_HP_TH0 + i, 1);
        h_hp_item[i] = mk_combo(0, 128, y - 2, 300, 200, IDC_HP_ITEM0 + i);
        combo_fill(h_hp_item[i], g_dict_hp, g_dict_hp_n);
    }
    y = 36 + 6 * 34 + 6;
    mk_static(0, 18, y + 4, 80, 18, L"洗魔HP大於", -1);
    h_hpmp_hp = mk_edit(0, 104, y, 50, 22, IDC_HPMP_HP, 1);
    mk_static(0, 160, y + 4, 48, 18, L"及MP小於", -1);
    h_hpmp_mp = mk_edit(0, 214, y, 50, 22, IDC_HPMP_MP, 1);
    h_hpmp_item = mk_combo(0, 272, y - 2, 300, 200, IDC_HPMP_ITEM);
    combo_fill(h_hpmp_item, g_dict_hp, g_dict_hp_n);
    h_chk_showitem = mk_chk(0, 18, y + 32, 200, 20, L"顯示身上道具（未遷移）", IDC_CHK_SHOWITEM);
    mk_static(0, 18, y + 64, 600, 40, L"說明：HP 低於門檻觸發動作。動作可寫 /KEY=F1、/DKEY=F2、/Talk=文字 等；\r\n道具/技能名直用（原版模擬背包點擊）尚未遷移，將在狀態列提示。", -1);

    /* ---------- 页1 輔助(原 State) ---------- */
    h_state_en = mk_chk(1, 18, 40, 80, 20, L"啟用", IDC_STATE_EN);
    h_state_noicon = mk_chk(1, 110, 40, 110, 20, L"圖示消失", IDC_STATE_NOICON);
    h_state_list = mk_list(1, 18, 70, 380, 330, IDC_STATE_LIST);
    h_state_edit = mk_edit(1, 410, 70, 210, 22, IDC_STATE_EDIT, 0);
    mk_btn(1, 410, 100, 100, 26, L"新增", IDC_STATE_ADD);
    mk_btn(1, 520, 100, 100, 26, L"移除", IDC_STATE_DEL);
    mk_btn(1, 410, 134, 100, 26, L"上移", IDC_STATE_UP);
    mk_btn(1, 520, 134, 100, 26, L"下移", IDC_STATE_DOWN);
    mk_static(1, 18, 410, 600, 20, L"註：此頁設定可保存到角色 INI；自動續狀態（監測圖示）尚未遷移。", -1);

    /* ---------- 页2 狀態 ---------- */
    h_poly_chk = mk_chk(2, 18, 44, 60, 20, L"變身", IDC_POLY_CHK);
    h_poly_combo = mk_combo(2, 84, 42, 420, 240, IDC_POLY_COMBO);
    combo_fill(h_poly_combo, g_dict_poly, g_dict_poly_n);
    h_anti_chk = mk_chk(2, 18, 78, 60, 20, L"解毒", IDC_ANTI_CHK);
    h_anti_combo = mk_combo(2, 84, 76, 420, 200, IDC_ANTI_COMBO);
    combo_fill(h_anti_combo, g_dict_anti, g_dict_anti_n);
    h_grind = mk_chk(2, 18, 112, 140, 20, L"磨刀石修武器", IDC_GRIND);
    h_viewexp = mk_chk(2, 170, 112, 140, 20, L"顯示經驗值", IDC_VIEWEXP);
    for (i = 0; i < 4; ++i) {
        wchar_t nm[8]; wsprintfW(nm, L"F%d", i + 1);
        mk_static(2, 18, 146 + i * 34, 30, 18, nm, -1);
        h_f[i] = mk_edit(2, 56, 142 + i * 34, 380, 22, IDC_F1 + i, 0);
    }
    mk_static(2, 18, 290, 600, 40, L"註：F1–F4 填入動作字串（如 /KEY=F5 或 /Talk=hi），進遊戲按 F1–F4 觸發；\r\n變身/解毒/修武器等自動化尚未遷移。", -1);

    /* ---------- 页3 刪物 ---------- */
    h_del_en = mk_chk(3, 18, 40, 80, 20, L"啟用", IDC_DEL_EN);
    h_del_r1 = mk_radio(3, 110, 40, 70, 20, L"刪除", IDC_DEL_MODE_DEL);
    h_del_r2 = mk_radio(3, 190, 40, 70, 20, L"溶解", IDC_DEL_MODE_MELT);
    h_del_list = mk_list(3, 18, 70, 460, 330, IDC_DEL_LIST);
    h_del_edit = mk_edit(3, 490, 70, 140, 22, IDC_DEL_EDIT, 0);
    mk_btn(3, 490, 100, 130, 26, L"新增", IDC_DEL_ADD);
    mk_btn(3, 490, 134, 130, 26, L"移除", IDC_DEL_REMOVE);
    mk_static(3, 18, 410, 600, 20, L"註：此頁設定可保存；自動丟物/溶解尚未遷移。", -1);

    /* ---------- 页4 喊話 ---------- */
    h_talk_en = mk_chk(4, 18, 40, 80, 20, L"啟用", IDC_TALK_EN);
    mk_static(4, 110, 42, 70, 18, L"間隔秒數", -1);
    h_talk_interval = mk_edit(4, 186, 38, 50, 22, IDC_TALK_INTERVAL, 1);
    h_talk_list = mk_list(4, 18, 70, 460, 330, IDC_TALK_LIST);
    h_talk_edit = mk_edit(4, 490, 70, 140, 22, IDC_TALK_EDIT, 0);
    mk_btn(4, 490, 100, 130, 26, L"新增", IDC_TALK_ADD);
    mk_btn(4, 490, 134, 130, 26, L"移除", IDC_TALK_REMOVE);
    mk_static(4, 18, 410, 600, 20, L"註：啟用後每隔 N 秒依序以 /Talk 方式送出列表文字。", -1);

    /* ---------- 页5 其他 ---------- */
    for (i = 0; i < 7; ++i) {
        h_opt[i] = mk_chk(5, 18 + (i % 3) * 200, 44 + (i / 3) * 34, 190, 22, OPT_NAMES[i], IDC_OPT0 + i);
    }
    mk_static(5, 18, 160, 600, 40, L"註：以上選項對應 INI [Other] Option1–7，目前僅保存設定；\r\n涉及改遊戲記憶體的自動功能（全白天/可穿人/血條/降低CPU…）尚未遷移。", -1);

    /* ---------- 页6 定時 ---------- */
    for (i = 0; i < 6; ++i) {
        y = 44 + i * 44;
        mk_static(6, 18, y + 4, 34, 18, L"間隔", -1);
        h_tint[i] = mk_edit(6, 56, y, 44, 22, IDC_TIMER_INT0 + i, 1);
        h_ttxt[i] = mk_edit(6, 108, y, 420, 22, IDC_TIMER_TXT0 + i, 0);
        mk_btn(6, 536, y, 70, 24, L"重計", IDC_TIMER_REDO0 + i);
    }
    mk_static(6, 18, 318, 600, 40, L"註：填入間隔秒數與動作（/KEY=… /DKEY=… /Talk=…），遊戲中每 N 秒執行；\r\n「重計」重新開始計時。", -1);

    show_page(0);
}

/* ================= 状态栏刷新 ================= */
static void refresh_status(void)
{
    wchar_t buf[512], msg[256];
    const wchar_t *sn = L"";
    int st = g_state;
    if (!g_status) return;
    switch (st) {
    case 0: sn = L"啟動中"; break;
    case 1: sn = L"連線中"; break;
    case 2: sn = L"等待登入"; break;
    case 3: sn = L"遊戲中"; break;
    case 7: case 8: case 9: sn = L"登入畫面"; break;
    default: break;
    }
    EnterCriticalSection(&g_cs);
    lstrcpynW(msg, g_msg, 256);
    LeaveCriticalSection(&g_cs);
    if (st == 3)
        wsprintfW(buf, L"狀態=%d(%s) HP=%d MP=%d 角色INI=%s  %s", st, sn, g_hp, g_mp,
                  g_ini_path[0] ? g_ini_path : L"(未識別)", msg);
    else
        wsprintfW(buf, L"狀態=%d(%s)  Home=開/關  %s", st, sn, msg);
    SetWindowTextW(g_status, buf);
}

/* ================= 窗口过程 ================= */
static LRESULT CALLBACK wndproc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_NOTIFY: {
        LPNMHDR nh = (LPNMHDR)lp;
        if (nh->idFrom == IDC_TAB && nh->code == TCN_SELCHANGE) {
            int sel = (int)SendMessageW(g_tab, TCM_GETCURSEL, 0, 0);
            if (sel != g_cur_page) {
                ui_sync_to_cfg();
                cfg_save();
                show_page(sel);
                ui_refresh_from_cfg();
            }
        }
        return 0;
    }
    case WM_COMMAND: {
        int id = LOWORD(wp), code = HIWORD(wp);
        if (code == BN_CLICKED) {
            if (id == IDC_STATE_ADD) { wchar_t b[128]; get_text(h_state_edit, b, 128); list_add(h_state_list, b, MAX_ITEMS); SetWindowTextW(h_state_edit, L""); }
            else if (id == IDC_STATE_DEL) list_del_sel(h_state_list);
            else if (id == IDC_STATE_UP || id == IDC_STATE_DOWN) {
                int sel = (int)SendMessageW(h_state_list, LB_GETCURSEL, 0, 0);
                int cnt = (int)SendMessageW(h_state_list, LB_GETCOUNT, 0, 0);
                int to = sel + (id == IDC_STATE_UP ? -1 : 1);
                if (sel != LB_ERR && to >= 0 && to < cnt) {
                    wchar_t b[128];
                    SendMessageW(h_state_list, LB_GETTEXT, sel, (LPARAM)b);
                    SendMessageW(h_state_list, LB_DELETESTRING, sel, 0);
                    SendMessageW(h_state_list, LB_INSERTSTRING, to, (LPARAM)b);
                    SendMessageW(h_state_list, LB_SETCURSEL, to, 0);
                }
            }
            else if (id == IDC_DEL_ADD) { wchar_t b[128]; get_text(h_del_edit, b, 128); list_add(h_del_list, b, MAX_ITEMS); SetWindowTextW(h_del_edit, L""); }
            else if (id == IDC_DEL_REMOVE) list_del_sel(h_del_list);
            else if (id == IDC_TALK_ADD) { wchar_t b[160]; get_text(h_talk_edit, b, 160); list_add(h_talk_list, b, MAX_ITEMS); SetWindowTextW(h_talk_edit, L""); }
            else if (id == IDC_TALK_REMOVE) list_del_sel(h_talk_list);
            else if (id >= IDC_TIMER_REDO0 && id <= IDC_TIMER_REDO_END) {
                int idx = id - IDC_TIMER_REDO0;
                g_last_timer[idx] = GetTickCount();
                set_msg(L"定時%d 已重計", idx + 1);
            }
        }
        return 0;
    }
    case WM_CLOSE:
        ui_sync_to_cfg(); cfg_save();
        ShowWindow(hwnd, SW_HIDE);
        return 0;
    case WM_DESTROY:
        if (g_font) { DeleteObject(g_font); g_font = NULL; }
        if (g_font_bold) { DeleteObject(g_font_bold); g_font_bold = NULL; }
        return 0;
    case WM_TIMER:
        refresh_status();
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static void create_helper_window(void)
{
    WNDCLASSEXW wc;
    if (g_hwnd) return;
    ZeroMemory(&wc, sizeof(wc));
    wc.cbSize = sizeof(wc);
    wc.style = CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc = wndproc;
    wc.hInstance = g_hinst;
    wc.hIcon = LoadIconW(NULL, MAKEINTRESOURCEW(32512));
    wc.hCursor = LoadCursorW(NULL, MAKEINTRESOURCEW(32512));
    wc.hbrBackground = (HBRUSH)(COLOR_BTNFACE + 1);
    wc.lpszClassName = L"LinHelperZ";
    RegisterClassExW(&wc);

    g_font = CreateFontW(-13, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
                         OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY,
                         DEFAULT_PITCH | FF_SWISS, L"Microsoft JhengHei");
    if (!g_font) g_font = (HFONT)GetStockObject(DEFAULT_GUI_FONT);

    g_hwnd = CreateWindowExW(WS_EX_TOOLWINDOW, L"LinHelperZ", L"LinHelperZ-執行中",
                             WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX,
                             120, 80, 672, 534, NULL, NULL, g_hinst, NULL);
    if (!g_hwnd) return;
    g_nctrls = 0;
    build_ui();
    if (g_ini_loaded) ui_refresh_from_cfg();
    SetTimer(g_hwnd, 1, 500, NULL);
    refresh_status();
}

static void toggle_window(void)
{
    int st = read_game_state();
    if (!g_hwnd || !IsWindow(g_hwnd)) {
        if (st != 3) { return; }   /* 原版：需遊戲中才建立 */
        create_helper_window();
        if (!g_hwnd) return;
        ShowWindow(g_hwnd, SW_SHOW);
        SetForegroundWindow(g_hwnd);
        return;
    }
    if (IsWindowVisible(g_hwnd)) {
        ui_sync_to_cfg();
        cfg_save();
        ShowWindow(g_hwnd, SW_HIDE);
    } else {
        if (st != 3) return;
        ui_refresh_from_cfg();
        ShowWindow(g_hwnd, SW_SHOW);
        SetForegroundWindow(g_hwnd);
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

        /* 识别角色并加载配置 */
        if (st == 3) {
            detect_char_ini();
            if (g_ini_path[0] && !g_ini_loaded) {
                cfg_load();
                if (g_hwnd) {
                    /* UI 线程外更新控件前先同步（可能用户正在编辑）：谨慎处理 */
                    ui_refresh_from_cfg();
                }
                set_msg(L"已載入角色設定");
            }
            if (read_obf(ADDR_HP_OBF, &v)) hp = (int)v;
            if (read_obf(ADDR_MP_OBF, &v)) mp = (int)v;
            g_hp = hp; g_mp = mp;

            /* 若窗口开着，把控件改动同步到内存配置 */
            if (g_hwnd) ui_sync_to_cfg();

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
                /* 喊話 */
                if (g_cfg.talk_en && g_cfg.talk_n > 0) {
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

        if (g_hwnd) {
            /* 通过窗口消息在自己线程刷新（跨线程 SetWindowText 对 static 是允许的） */
            refresh_status();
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
