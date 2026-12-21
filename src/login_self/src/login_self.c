//! 自研 login.dll (v11) —— 纯开源替代厂商 login.dll：登录协议钩子 + LinHelperZ 完整复刻
//!
//! 说明：
//!   - 登录协议：TW13032701.bin 原生登录函数 FUN_005eb690 会把帐号/密码做 RSA 加密，
//!     厂商 login.dll 在 0x5EB8F7 打钩子改为发送明文包；本 DLL 以同样方式（v3）复刻。
//!   - 界面：原版 DLGTEMPLATEEX 对话框模板（src/dlgtmpl.h，IDD 1000 + 1001..1007）。
//!   - 功能（v8，按厂商 login.dll 反编译 1:1 复刻，全部在游戏主线程的窗口定时器里驱动）：
//!       * 主定时器 10（100ms）：进游戏读 <角色名>.ini + 应用补丁；离场保存/隐藏/卸载配置
//!       * 喝水页 timer 1（100ms）：6 档「HP小於」+ 洗魔 HP/MP 条件；顯示身上道具
//!       * 輔助页 timer 2（1810ms）：自動續狀態（左字典 2006 / 右配置 2007，0x8BF388 / 0x8BF568）
//!       * 狀態页 timer 3（1830ms）：變身（變形卷軸/G=）、解毒、顯示經驗值、磨刀石修武器、F1-F4
//!       * 刪物页 timer 4（2100ms）：溶解先、刪除后（0xD1 删除 / 溶解劑 0x2C）
//!       * 喊話页 timer 5（間隔秒*1000，默认 2s，1..100 即时生效）：聊天/广播 0xBE/0x3E
//!       * 其他页：Option1/5/6/7 = 全白天/怪物等級色彩/降低CPU/海底抽水（原版仅这 4 项读档生效；2/3/4 原版处理函数为空）
//!       * 定時页 timer 7（1000ms）：每秒每行计数 >= 間隔 才执行；重計 清零该行计数
//!   - 所有列表/下拉用 INSERTSTRING 保持 LinHelperZ.txt 原顺序（这些控件带 LBS_SORT/CBS_SORT）。
//! 版本：v11（2026-12-21：显示诊断 — 自绘 WM_PAINT/WM_ERASEBKGND 并记录；F9 循环承载模式
//!       0=现状 1=游戏窗子窗 2=owner普通 3=无owner普通 4=新线程测试窗 5=同线程测试窗；标题带模式号）
//!

#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <commctrl.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include "dlgtmpl.h"

/* ================= 常量 ================= */
#define MAX_ITEMS 128
#define MAX_DICT  1024

/* 验证构建（-DLHZ_TEST_VERIFY）用：环境变量 LHZ_SHIFT 把伪游戏内存整体平移到可用地址；
 * 正式构建 SH(a)=a，零改动。 */
#ifdef LHZ_TEST_VERIFY
unsigned g_addr_shift;
static unsigned SH(unsigned a) { return a + g_addr_shift; }
#else
#define SH(a) (a)
#endif

/* 游戏全局（TW13032701.bin 固定镜像基址 0x400000） */
#define ADDR_STATE          SH(0x007AB4C4u)  /* 游戏状态：3=遊戲中, 7..9=登入畫面 */
#define ADDR_HP_OBF         SH(0x009DC6E8u)  /* 混淆指针单元 → 当前 HP */
#define ADDR_MP_OBF         SH(0x009DC6F4u)  /* 混淆指针单元 → 当前 MP */
#define ADDR_CHARINV        SH(0x007A90D0u)  /* "<角色名>.inv"（GBK） */
#define ADDR_INV_PTR        SH(0x007A9128u)  /* 全局：背包容器指针 */
#define ADDR_SKILL_PTR      SH(0x009DFAE4u)  /* 全局：技能（魔法）容器指针（56F410 的 ecx） */
#define ADDR_SKILL_CNT      SH(0x009DFEECu)  /* 全局：技能目录条数 */
#define ADDR_SKILL_ARR      SH(0x009DFEF4u)  /* 全局：技能目录数组 */
#define ADDR_PLAYER_PTR     SH(0x009DFEC8u)  /* 全局：玩家对象指针 */
#define ADDR_MAP_ID         SH(0x007686CCu)  /* 当前地图编号 */
#define ADDR_BUFF_FLAG_ICON SH(0x008BF388u)  /* 狀態圖示标志数组（按技能/图标记） */
#define ADDR_BUFF_FLAG_EFF  SH(0x008BF568u)  /* 狀態效果标志数组（圖示消失选项用） */
#define ADDR_CAST_SKILL     SH(0x0056F410u)  /* 游戏：施放技能(容器, objid, flag) */
#define ADDR_SEND_PKT_FMT   SH(0x00566EE0u)  /* 游戏：按格式组包并发送 */
#define ADDR_USE_SPECIAL      SH(0x004AC2C0u)  /* 游戏：特例 item id==0x4B 的使用入口 */
#define ADDR_ACT_GATE         SH(0x009DFAD4u)  /* 游戏：行动延迟时间戳（现在<该值则不能动作） */

/* 經驗值 / 等級 / 聊天記錄環（原版 10006310「顯示經驗值」與 FUN_1000f760 聊天行） */
#define ADDR_EXP            SH(0x009E2E2Cu)  /* 當前經驗值(int) */
#define ADDR_OBJ_BASE       SH(0x007A8BA4u)  /* 對象基址指針 → +0x3C0 存混淆單元指針(等級) */
#define OFF_LVL_CELL        0x3C0u
#define ADDR_CHAT_BUF       SH(0x00796C10u)  /* 綜合聊天記錄環：150 槽 × 0x126 */
#define ADDR_CHAT_WIDX      SH(0x00780DB0u)  /* 寫指針(0..149) */
#define ADDR_CHAT_RIDX      SH(0x00780DACu)  /* 讀/滾動指針(0..149) */
#define CHAT_SLOT_SZ        0x126
#define CHAT_SLOT_N         150
#define CHAT_TYPE_LHZ       0x7D0        /* 原版寫入 slot+0x60 的類型值 */

/* 原版 login.dll 內嵌經驗表 0x1004d570（0..149 級，逐字節自 orig_login.dll 拷出，與原版一致） */
static const int k_exp_table[150] = {
    0, 125, 300, 500, 750, 1296, 2401, 4096, 6561, 10000,
    14641, 20736, 28561, 38416, 50625, 65536, 83521, 104976, 130321, 160000,
    194481, 234256, 279841, 331776, 390625, 456976, 531441, 614656, 707281, 810000,
    923521, 1048576, 1185921, 1336336, 1500625, 1679616, 1874161, 2085136, 2313441, 2560000,
    2825761, 3111696, 3418801, 3748096, 4100625, 4829985, 6338401, 9833664, 19745853, 55810945,
    91876037, 127941129, 164006221, 200071313, 236136405, 272201497, 308266589, 344331681, 380396773, 416461865,
    452526957, 488592049, 524657141, 560722233, 596787325, 632852417, 668917509, 704982601, 741047693, 777112785,
    813177877, 849242969, 885308061, 921373153, 957438245, 993503337, 1029568429, 1065633521, 1101698613, 1137763705,
    1173828797, 1209893889, 1245958981, 1282024073, 1318089165, 1354154257, 1390219349, 1426284441, 1462349533, 1498414625,
    1534479717, 1570544809, 1606609901, 1642674993, 1678740085, 1714805177, 1750870269, 1786935361, 1823000453, 1859065545,
    1895130637, 1931195729, 1967260821, 2003325913, 2039391005, 2075456097, 2111521189, -2147381015, -2111315923, -2075250831,
    -2039185739, -2003120647, -1967055555, -1930990463, -1894925371, -1858860279, -1822795187, -1786730095, -1750665003, -1714599911,
    -1678534819, -1642469727, -1606404635, -1570339543, -1534274451, -1498209359, -1462144267, -1426079175, -1390014083, -1353948991,
    -1317883899, -1281818807, -1245753715, -1209688623, -1173623531, -1137558439, -1101493347, -1065428255, -1029363163, -993298071,
    -957232979, -921167887, -885102795, -849037703, -812972611, -776907519, -740842427, -704777335, -668712243, -632647151,
};

/* 容器/物品字段偏移 */
#define CONT_COUNT   0x2C
#define CONT_ITEMS   0x58
#define ITEM_OBJID   0x04
#define ITEM_NAME    0x0C
#define ITEM_CAT     0x68
#define ITEM_ID      0x6A
#define ITEM_STATE   0x70
#define ITEM_EQUIP   0x74
#define SKILL_LIST_NAME  0x60  /* 0x9DFEEC 技能目录条目名 char* */
#define SKILL_LIST_ID    0x0C  /* 技能目录条目技能 id */

#define OBF_KEY      0xC0017921u

/* 其他页代码补丁地址（TW13032701，按原版 helper 地址表 + 各选项处理函数对应）
 *   Option1 全白天       0x4E4320  on 90 E9          / off 0F 8D
 *   Option5 怪物等級色彩 0x4E5D94  on 90×6           / off 原 6 字节
 *   Option6 降低CPU      0x4D6C49  on 90 90          / off EB 06
 *   Option7 海底抽水     0x4E4CC4  on EB             / off 74
 *   Option2/3/4（可穿人/物件血條/魂體後瞬移）原版载入不恢复、点击处理函数为空 → 不实施补丁 */
#define PATCH_OPT1   SH(0x004E4320u)
#define PATCH_OPT5   SH(0x004E5D94u)
#define PATCH_OPT6   SH(0x004D6C49u)
#define PATCH_OPT7   SH(0x004E4CC4u)

/* ===== 原生登录协议钩子（复刻厂商 login.dll 的 0x5EB8F7 处登录包构造） ===== */
#define ADDR_LOGIN_HOOK_SITE  SH(0x005EB8F7u)
#define ADDR_LOGIN_RESUME     SH(0x005EB967u)
#define ADDR_SEND_PACKET      SH(0x00566EE0u)
#define ADDR_DEC_OBF          SH(0x00402800u)
#define ADDR_PWD_OBF_KEY      SH(0x009DC748u)
#define ADDR_LOGIN_FLAGS      SH(0x007AAFE8u)

/* ================= 全局 ================= */
static HINSTANCE g_hinst;
static HHOOK     g_hook;
static HMODULE   g_self;
static wchar_t   g_dir[MAX_PATH];
static wchar_t   g_dict_path[MAX_PATH];
static wchar_t   g_ini_path[MAX_PATH];
static volatile int g_loaded;          /* 配置已载入（=原版 helper+0x104） */

/* 原版对话框（IDD 1000 主窗 + 1001..1007 七个页面子对话框） */
static HWND      g_dlg;
static HWND      g_tab;
static HWND      g_page[7];
static int       g_cur_page = -1;
static int       g_dlg_w0, g_dlg_h0;   /* 首次创建时的外框尺寸（显示时校正被压扁/改动） */
static int       g_host_mode;          /* v11 诊断：主窗承载模式（F9 循环，0=现状 1=游戏窗子窗 2=owner普通 3=无owner普通 4=新线程测试窗 5=同线程测试窗） */
static int       g_paint_main, g_erase_main;
static int       g_page_paint[7], g_page_erase[7];
static HWND      g_test_same, g_test_thr;
static DWORD     g_test_thr_id;
static HANDLE    g_test_evt;

/* 字典（LinHelperZ.txt） */
static wchar_t g_dict_gohome[MAX_DICT][128];  static int g_dict_gohome_n;  /* [AllHP] GoHome%d  → 喝水行0下拉 2003 */
static wchar_t g_dict_hpitem[MAX_DICT][128];  static int g_dict_hpitem_n;  /* [AllHP] Item%d    → 喝水行1-5下拉 */
static wchar_t g_dict_hpmp[MAX_DICT][128];    static int g_dict_hpmp_n;    /* [AllHP] HPMP%d    → 洗魔下拉 2024 */
static wchar_t g_dict_state[MAX_DICT][128];   static int g_dict_state_n;   /* [AllState]        → 輔助左列表 2006 */
static wchar_t g_dict_poly[MAX_DICT][128];    static int g_dict_poly_n;    /* [AllPolymorphs]   → 變身下拉 2003 */
static wchar_t g_dict_anti[MAX_DICT][128];    static int g_dict_anti_n;    /* [AllAntidote]     → 解毒下拉 2004 */

/* 配置（<角色名>.ini） */
typedef struct {
    int hp_en[6], hp_th[6]; wchar_t hp_item[6][128];
    int hpmp_en, hpmp_hp, hpmp_mp; wchar_t hpmp_item[128];
    int state_en, state_noicon; wchar_t state_items[MAX_ITEMS][128]; int state_n;
    int view_exp, grind, poly_en, anti_en; wchar_t poly[128], anti[128];
    int hk_en[4]; wchar_t hk[4][192];
    int del_en, del_mode; wchar_t del_items[MAX_ITEMS][128]; int del_n;
    int talk_en, talk_int; wchar_t talk_items[MAX_ITEMS][160]; int talk_n;
    int opt[7];                    /* Option1..7 */
    int timer_en; int timer_on[6], timer_iv[6]; wchar_t timer_txt[6][160];
} Config;
static Config g_cfg;

/* 运行期 */
static volatile int g_state = -1;
static volatile int g_hp = -1, g_mp = -1;
static unsigned g_last_hp_trigger = 0xFFFFFFFFu;  /* 上次喝水触发时的 HP（原版 helper+0x324） */
static int g_talk_idx;                            /* 喊話轮转下标（原版 +0xcc，首次动作前先 ++） */
static int g_timer_cnt[6];                        /* 定時每行计数（原版 +0x74..+0x88） */
static int g_talk_interval = 2;                   /* 喊話間隔秒数（原版默认 2，不落盘） */
static DWORD g_item_cd_next;                      /* 特殊物品冷却闸（FUN_1000dee0） */
static unsigned g_exp_prev = 0;                   /* 顯示經驗值：上次經驗（原版 helper+0x328） */
static int g_exp_acc = 0;                         /* 顯示經驗值：本次累計增量（原版 helper+0x32c） */
static int g_refreshing;                           /* ui_refresh_from_cfg 期间忽略 EN_CHANGE 回写 */
static wchar_t g_msg[256];
static CRITICAL_SECTION g_cs;

static void dbg_logf(const wchar_t *fmt, ...);
static int run_action(const wchar_t *raw);
static int skill_cond_ok(const wchar_t *raw);

/* ================= 小工具 ================= */
static int rd_u32(unsigned int addr, unsigned int *out)
{
    if (addr < 0x10000u || IsBadReadPtr((const void *)(ULONG_PTR)addr, 4)) return 0;
    *out = *(volatile unsigned int *)(ULONG_PTR)addr;
    return 1;
}
static int rd_i32(unsigned int addr, int *out)
{
    unsigned int v;
    if (!rd_u32(addr, &v)) return 0;
    *out = (int)v;
    return 1;
}
static int rd_u16(unsigned int addr, unsigned short *out)
{
    if (addr < 0x10000u || IsBadReadPtr((const void *)(ULONG_PTR)addr, 2)) return 0;
    *out = *(volatile unsigned short *)(ULONG_PTR)addr;
    return 1;
}
static int rd_u8(unsigned int addr, unsigned char *out)
{
    if (addr < 0x10000u || IsBadReadPtr((const void *)(ULONG_PTR)addr, 1)) return 0;
    *out = *(volatile unsigned char *)(ULONG_PTR)addr;
    return 1;
}
static int rd_ptr(unsigned int addr, unsigned int *out)
{
    unsigned int v;
    if (!rd_u32(addr, &v)) return 0;
    if (v < 0x10000u || IsBadReadPtr((const void *)(ULONG_PTR)v, 4)) return 0;
    *out = v;
    return 1;
}

static void w2a(const wchar_t *w, char *out, int cap)
{
    if (cap <= 0) return;
    if (!w) { out[0] = 0; return; }
    WideCharToMultiByte(CP_ACP, 0, w, -1, out, cap, NULL, NULL);
    out[cap - 1] = 0;
}
static void a2w(const char *a, wchar_t *out, int cap)
{
    if (cap <= 0) return;
    if (!a) { out[0] = 0; return; }
    MultiByteToWideChar(CP_ACP, 0, a, -1, out, cap);
    out[cap - 1] = 0;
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

/* ================= 游戏对象访问 ================= */
static unsigned inv_container(void)
{
    unsigned c = 0;
    if (!rd_ptr(ADDR_INV_PTR, &c)) return 0;
    if (IsBadReadPtr((const void *)(ULONG_PTR)c, 0x60)) return 0;
    return c;
}
static unsigned skill_container(void)
{
    unsigned c = 0;
    if (!rd_ptr(ADDR_SKILL_PTR, &c)) return 0;
    if (IsBadReadPtr((const void *)(ULONG_PTR)c, 0x60)) return 0;
    return c;
}
static unsigned player_ptr(void)
{
    unsigned p = 0;
    if (!rd_ptr(ADDR_PLAYER_PTR, &p)) return 0;
    if (IsBadReadPtr((const void *)(ULONG_PTR)p, 0x40)) return 0;
    return p;
}

/* 读取物品/技能条目的显示名（ANSI，条目 +0x0C 为 char*） */
static int obj_name_ansi(unsigned obj, char *out, int cap)
{
    unsigned np = 0;
    const char *s;
    int i;
    if (!obj || cap <= 0) return 0;
    if (!rd_u32(obj + ITEM_NAME, &np) || np < 0x10000u) return 0;
    s = (const char *)(ULONG_PTR)np;
    if (IsBadReadPtr(s, 1)) return 0;
    for (i = 0; i < cap - 1; ++i) {
        char ch = s[i];
        if (!ch) break;
        out[i] = ch;
    }
    out[i] = 0;
    return 1;
}

/* 去掉原版显示名的修饰后缀，得到纯物品/技能名
 *   原版规则：state<2 时去掉 " (使用中)"/" (揮舞)"；state>=2 时截掉最后一个 '(' 起 */
static void clean_obj_name(const wchar_t *raw, int state, wchar_t *out, int cap)
{
    wchar_t tmp[256];
    int n;
    lstrcpynW(tmp, raw, 256);
    if (state < 2) {
        static const wchar_t *suf1 = L" (使用中)";
        static const wchar_t *suf2 = L" (揮舞)";
        int l1 = lstrlenW(suf1), l2 = lstrlenW(suf2);
        n = lstrlenW(tmp);
        if (n >= l1 && lstrcmpW(tmp + n - l1, suf1) == 0) tmp[n - l1] = 0;
        else if (n >= l2 && lstrcmpW(tmp + n - l2, suf2) == 0) tmp[n - l2] = 0;
    } else {
        wchar_t *p = wcsrchr(tmp, L'(');
        if (p && p > tmp) *p = 0;
    }
    n = lstrlenW(tmp);
    while (n > 0 && (tmp[n - 1] == L' ' || tmp[n - 1] == L'\t')) tmp[--n] = 0;
    lstrcpynW(out, tmp, cap);
}

/* 名称匹配：完全相等，或候选名以目标名开头且后跟空格/'('（含 "(数量)" / " (耗魔)" 之类） */
static int name_match(const wchar_t *cand, const wchar_t *target)
{
    int tl;
    if (!cand || !target || !target[0]) return 0;
    if (lstrcmpiW(cand, target) == 0) return 1;
    tl = lstrlenW(target);
    if (wcsncmp(cand, target, tl) == 0) {
        wchar_t c = cand[tl];
        if (c == 0 || c == L' ' || c == L'(' || c == L'\t') return 1;
    }
    /* 候选名截到第一个 " (" 或 '(' 后再比 */
    {
        wchar_t tmp[256];
        wchar_t *p;
        lstrcpynW(tmp, cand, 256);
        p = wcsstr(tmp, L" (");
        if (!p) p = wcschr(tmp, L'(');
        if (p && p > tmp) {
            *p = 0;
            while (p > tmp && (p[-1] == L' ' || p[-1] == L'\t')) --p;
            *p = 0;
            if (lstrcmpiW(tmp, target) == 0) return 1;
        }
    }
    return 0;
}

/* 在容器中按名查找；返回条目指针（失败 0） */
static unsigned find_in_container(unsigned cont, const wchar_t *name)
{
    unsigned cnt = 0, arr = 0, i;
    if (!cont || !name || !name[0]) return 0;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return 0;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return 0;
    for (i = 0; i < cnt; ++i) {
        unsigned item = 0;
        char an[256];
        wchar_t raw[256], clean[256];
        int st = 0;
        if (!rd_u32(arr + i * 4, &item) || item < 0x10000u) continue;
        if (!obj_name_ansi(item, an, sizeof(an))) continue;
        a2w(an, raw, 256);
        if (name_match(raw, name)) return item;
        rd_i32(item + ITEM_STATE, &st);
        clean_obj_name(raw, st, clean, 256);
        if (name_match(clean, name)) return item;
    }
    return 0;
}
static unsigned find_inv_item(const wchar_t *name)
{
    return find_in_container(inv_container(), name);
}
static unsigned find_inv_by_catid(int cat, int itemid)
{
    unsigned cont = inv_container();
    unsigned cnt = 0, arr = 0, i;
    if (!cont) return 0;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return 0;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return 0;
    for (i = 0; i < cnt; ++i) {
        unsigned item = 0;
        unsigned char c = 0;
        unsigned short id = 0;
        if (!rd_u32(arr + i * 4, &item) || item < 0x10000u) continue;
        if (!rd_u8(item + ITEM_CAT, &c)) continue;
        if (!rd_u16(item + ITEM_ID, &id)) continue;
        if ((int)c == cat && (int)id == itemid) return item;
    }
    return 0;
}
static unsigned find_skill(const wchar_t *name)
{
    unsigned cont = skill_container();
    unsigned cnt = 0, arr = 0, i;
    if (!cont || !name || !name[0]) return 0;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return 0;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return 0;
    for (i = 0; i < cnt; ++i) {
        unsigned e = 0, oid = 0;
        char an[256];
        wchar_t raw[256];
        if (!rd_u32(arr + i * 4, &e) || e < 0x10000u) continue;
        if (!obj_name_ansi(e, an, sizeof(an))) continue;
        a2w(an, raw, 256);
        if (!name_match(raw, name)) continue;
        if (!skill_cond_ok(raw)) continue;
        if (!rd_u32(e + ITEM_OBJID, &oid) || !oid) continue;
        return oid;
    }
    return 0;
}

/* ================= 发包（全部走游戏自身的 FUN_00566ee0，绝不经键盘/窗口） ================= */
typedef void (__cdecl *pkt_fmt_fn)(const char *fmt, ...);
static void game_send_fmt(const char *fmt, ...)
{
    /* 用原函数指针直接转发（varargs 无法二次转发，各调用点直接强转调用） */
    (void)fmt;
}

static void pkt_send_use_item(unsigned objid)
{
    ((pkt_fmt_fn)(ULONG_PTR)ADDR_SEND_PKT_FMT)("cd", 0x2C, (int)objid);
}
static void pkt_send_use_item_text(unsigned objid, const char *ansi)
{
    ((pkt_fmt_fn)(ULONG_PTR)ADDR_SEND_PKT_FMT)("cds", 0x2C, (int)objid, ansi);
}
static void pkt_send_use_item_target(unsigned objid, unsigned target)
{
    ((pkt_fmt_fn)(ULONG_PTR)ADDR_SEND_PKT_FMT)("cdd", 0x2C, (int)objid, (int)target);
}
static void pkt_send_use_item_scroll(unsigned objid, unsigned mapid)
{
    ((pkt_fmt_fn)(ULONG_PTR)ADDR_SEND_PKT_FMT)("cdhhh", 0x2C, (int)objid, (int)(mapid & 0xffff), 0, 0);
}
static void pkt_send_delete_item(unsigned objid)
{
    ((pkt_fmt_fn)(ULONG_PTR)ADDR_SEND_PKT_FMT)("cdd", 0xD1, (int)objid, 0);
}
static void pkt_send_chat(int opcode, int chat_type, const char *ansi)
{
    ((pkt_fmt_fn)(ULONG_PTR)ADDR_SEND_PKT_FMT)("ccs", opcode, chat_type, ansi);
}

/* 技能施放：游戏 FUN_0056f410 为 __thiscall(ecx=技能容器, stack=objid, flag) */
extern void call_skill_raw(void *container, unsigned objid, int flag);
void *g_cast_fn __attribute__((used));
__asm__(
".text\n"
".globl _call_skill_raw\n"
"_call_skill_raw:\n"
"  pushl %ebp\n"
"  movl %esp, %ebp\n"
"  movl 8(%ebp), %ecx\n"
"  pushl 16(%ebp)\n"
"  pushl 12(%ebp)\n"
"  movl _g_cast_fn, %eax\n"
"  call *%eax\n"
"  leave\n"
"  ret\n"
);

/* 原版 FUN_1000dfa0：容器 B 技能/物品名可带条件后缀 "(HPx/MPy)"，当前 HP/MP 不足则不命中 */
static int skill_cond_ok(const wchar_t *raw)
{
    const wchar_t *lp = wcschr(raw, L'(');
    const wchar_t *rp;
    unsigned hp = 0, mp = 0, req;
    if (!lp) return 1;
    rp = wcschr(lp, L')');
    if (!rp) return 1;
    read_obf(ADDR_HP_OBF, &hp);
    read_obf(ADDR_MP_OBF, &mp);
    {
        const wchar_t *h = wcsstr(lp, L"HP");
        const wchar_t *m = wcsstr(lp, L"MP");
        if (h && h < rp) { req = (unsigned)_wtoi(h + 2); if (hp < req) return 0; }
        if (m && m < rp) { req = (unsigned)_wtoi(m + 2); if (mp < req) return 0; }
    }
    return 1;
}

/* 原版 FUN_1000c220 冷却闸：当前时间必须 >= *(u32*)0x9DFAD4（游戏行动延迟） */
static int action_gate_ok(void)
{
    unsigned gate = 0;
    if (rd_u32(ADDR_ACT_GATE, &gate) && gate != 0 && GetTickCount() < gate) return 0;
    return 1;
}

static int cast_skill(const wchar_t *name, int flag)
{
    unsigned oid, cont;
    if (!name || !name[0]) return 0;
    oid = find_skill(name);
    if (!oid) return 0;
    if (!action_gate_ok()) return 0;
    cont = skill_container();
    if (!cont) return 0;
    call_skill_raw((void *)(ULONG_PTR)cont, oid, flag);
    return 1;
}

/* 原版特殊物品冷却闸（FUN_1000dee0：部分药水/卷轴按 item id 限速） */
static int item_cooldown_ok(unsigned short id)
{
    int ms = 0;
    DWORD now;
    switch (id) {
    case 0x50: case 0x217: case 0x489: case 0x48a: case 0x48b: ms = 500; break;
    case 0x4e: case 0x51: case 0x214: case 0x218:
    case 0x408: case 0x409: case 0x40a: case 0x7e: ms = 1000; break;
    default: return 1;
    }
    now = GetTickCount();
    if ((int)(now - g_item_cd_next) < 0) return 0;
    g_item_cd_next = now + (DWORD)ms;
    return 1;
}

/* 使用背包中的物品（等价原版：普通物品 0x2C+objid；卷轴类附带 map/0/0；
 * 帶文字参数时 0x2C+objid+ansi 文本，供變形卷軸 /G= 使用） */
static int use_item_obj(unsigned item, const wchar_t *text)
{
    unsigned objid = 0;
    unsigned char cat = 0;
    unsigned short iid = 0;
    if (item < 0x10000u) return 0;
    if (!rd_u32(item + ITEM_OBJID, &objid) || !objid) return 0;

    if (text && text[0]) {
        char an[512];
        w2a(text, an, sizeof(an));
        pkt_send_use_item_text(objid, an);
        return 1;
    }
    rd_u8(item + ITEM_CAT, &cat);
    rd_u16(item + ITEM_ID, &iid);
    if (cat == 0x06 || cat == 0x1D) {
        unsigned mapid = 0;
        rd_u32(ADDR_MAP_ID, &mapid);
        pkt_send_use_item_scroll(objid, mapid);
        return 1;
    }
    if (iid == 0x4b) {   /* 原版特例：直接调用游戏 0x4AC2C0 处理 */
        typedef void (__cdecl *use_fn)(unsigned);
        ((use_fn)(ULONG_PTR)ADDR_USE_SPECIAL)(item);
        return 1;
    }
    if (!item_cooldown_ok(iid)) return 0;
    pkt_send_use_item(objid);
    return 1;
}

/* 物品名直用：查找背包并施放 */
static int use_inventory_item_by_name(const wchar_t *name, const wchar_t *text)
{
    unsigned item = find_inv_item(name);
    if (!item) return 0;
    return use_item_obj(item, text);
}

/* 喊話/聊天发包：复刻原版 1000eed0 前缀分派
 *   & → 广播(0x3E,type 3)  $ → 广播(0x3E,type 0xC)  ! → 聊天(0xBE,type 2)
 *   @ → 聊天(0xBE,type 4)  % → 广播(0x3E,type 0xD)  / → 普通聊天       默认 → 普通聊天 */
static void talk_send(const wchar_t *text)
{
    int op = 0xBE, type = 0;
    wchar_t t[400];
    char an[800];
    if (!text || !text[0]) return;
    lstrcpynW(t, text, 400);
    if (t[0] == L'&') { op = 0x3E; type = 3; text = t + 1; }
    else if (t[0] == L'$') { op = 0x3E; type = 0x0C; text = t + 1; }
    else if (t[0] == L'!') { op = 0xBE; type = 2; text = t + 1; }
    else if (t[0] == L'@') { op = 0xBE; type = 4; text = t + 1; }
    else if (t[0] == L'%') { op = 0x3E; type = 0x0D; text = t + 1; }
    else if (t[0] == L'/') { op = 0xBE; type = 0; text = t + 1; }
    if (!text[0]) return;
    w2a(text, an, sizeof(an));
    pkt_send_chat(op, type, an);
}

/* 原版 FUN_1000f760：把一行文字写进游戏「综合聊天记录环」并设类型（slot+0x60），推进读写指针 */
static void chat_add_line(const wchar_t *text, unsigned short type)
{
    unsigned idx = 0, ridx = 0;
    unsigned char *slot;
    char an[128];
    size_t n;
    if (!text || !text[0]) return;
    if (!rd_u32(ADDR_CHAT_WIDX, &idx) || idx >= CHAT_SLOT_N) return;
    slot = (unsigned char *)(ULONG_PTR)(ADDR_CHAT_BUF + idx * CHAT_SLOT_SZ);
    if (IsBadWritePtr(slot, CHAT_SLOT_SZ)) return;
    w2a(text, an, sizeof(an));
    n = strlen(an);
    if (n > 0x5fu) n = 0x5fu;             /* 不越界写到 slot+0x60 的类型字段 */
    memcpy(slot, an, n + 1);
    *(unsigned short *)(slot + 0x60) = type;
    *(volatile unsigned int *)(ULONG_PTR)ADDR_CHAT_WIDX = (idx + 1) % CHAT_SLOT_N;
    if (rd_u32(ADDR_CHAT_RIDX, &ridx))
        *(volatile unsigned int *)(ULONG_PTR)ADDR_CHAT_RIDX = (ridx + 1) % CHAT_SLOT_N;
}

/* 原版 FUN_1000f730：当前等级（经对象基址 +0x3c0 的混淆单元解码） */
static int exp_level(void)
{
    unsigned base = 0, cell = 0;
    if (!rd_u32(ADDR_OBJ_BASE, &base) || base < 0x10000u) return -1;
    if (!rd_u32(base + OFF_LVL_CELL, &cell) || cell < 0x10000u) return -1;
    if (!read_obf(cell, &cell)) return -1;
    return (int)(cell & 0xffu);
}

/* 原版 10006310「顯示經驗值」：經驗變化時往聊天記錄寫一行 "%d / %d / %d / %d"
 *   (經驗, X, 距本級上限, 本次累計增量) ; X = trunc(span/100 * trunc(rem/(span/100)) - rem) */
static void view_exp_tick(void)
{
    unsigned expv = 0;
    int delta, level, t_cur, t_prev;
    double span, rem, pct, dd;
    int ip, x;
    wchar_t buf[128];
    if (!g_cfg.view_exp) return;
    if (!rd_u32(ADDR_EXP, &expv)) return;
    if (g_exp_prev == 0) g_exp_prev = expv;
    delta = (int)(expv - g_exp_prev);
    if (delta == 0) return;
    level = exp_level();
    if (level < 1 || level >= 150) { g_exp_prev = expv; return; }
    t_cur = k_exp_table[level];
    t_prev = k_exp_table[level - 1];
    span = (double)(int)(t_cur - t_prev);
    if (span < 0.0) span += 4294967296.0;      /* 原版 fild 负数时加 2^32 转无符号 */
    rem = (double)(int)(t_cur - (int)expv);
    if (span == 0.0) { g_exp_prev = expv; return; }
    pct = rem / (span / 100.0);
    ip = (int)pct;
    dd = (span / 100.0) * (double)ip - rem;
    x = (int)dd;
    g_exp_acc += delta;
    g_exp_prev = expv;
    wsprintfW(buf, L"%d / %d / %d / %d", (int)expv, x, (int)(t_cur - (int)expv), g_exp_acc);
    chat_add_line(buf, CHAT_TYPE_LHZ);
}

/* ================= 字典加载 ================= */

/* ================= 字典加载（LinHelperZ.txt，保持原顺序） ================= */
static void dict_load_keys(const wchar_t *sec, const wchar_t *fmt, wchar_t dst[][128], int *count)
{
    int i, n = 0;
    *count = 0;
    if (!g_dict_path[0]) return;
    for (i = 0; i < MAX_DICT; ++i) {
        wchar_t key[32], tmp[512];
        wsprintfW(key, fmt, i);
        tmp[0] = 0;
        GetPrivateProfileStringW(sec, key, L"", tmp, 512, g_dict_path);
        if (!tmp[0]) break;
        lstrcpynW(dst[n], tmp, 128);
        ++n;
    }
    *count = n;
}
static void dict_load_all(void)
{
    dict_load_keys(L"AllHP", L"GoHome%d", g_dict_gohome, &g_dict_gohome_n);
    dict_load_keys(L"AllHP", L"Item%d",   g_dict_hpitem, &g_dict_hpitem_n);
    dict_load_keys(L"AllHP", L"HPMP%d",   g_dict_hpmp,   &g_dict_hpmp_n);
    dict_load_keys(L"AllState", L"Item%d", g_dict_state, &g_dict_state_n);
    dict_load_keys(L"AllPolymorphs", L"Item%d", g_dict_poly, &g_dict_poly_n);
    dict_load_keys(L"AllAntidote", L"Item%d", g_dict_anti, &g_dict_anti_n);
}

/* 取字典 AllPolymorphs 条目的显示名（第一段）与目标 gfx（最后一段数字，无则 -1） */
static void dict_poly_display(const wchar_t *entry, wchar_t *out, int cap)
{
    const wchar_t *p = wcschr(entry, L'_');
    int n = p ? (int)(p - entry) : lstrlenW(entry);
    int i;
    if (n > cap - 1) n = cap - 1;
    for (i = 0; i < n; ++i) out[i] = entry[i];
    out[n] = 0;
    for (i = n; i > 0 && (out[i - 1] == L' ' || out[i - 1] == L'\t'); --i) out[i - 1] = 0;
}
static int dict_poly_gfx(const wchar_t *entry)
{
    const wchar_t *last = NULL, *p;
    for (p = entry; *p; ++p) if (*p == L'_') last = p;
    if (!last || !last[1]) return -1;
    return _wtoi(last + 1);
}

/* ================= 其他页：7 项代码补丁 ================= */
static void patch_code_bytes(unsigned int addr, const unsigned char *data, int len)
{
    DWORD old = 0;
    if (addr < 0x401000u || IsBadReadPtr((const void *)(ULONG_PTR)addr, (SIZE_T)len)) return;
    if (!VirtualProtect((void *)(ULONG_PTR)addr, (SIZE_T)len, PAGE_EXECUTE_READWRITE, &old)) return;
    memcpy((void *)(ULONG_PTR)addr, data, (size_t)len);
    VirtualProtect((void *)(ULONG_PTR)addr, (SIZE_T)len, old, &old);
    FlushInstructionCache(GetCurrentProcess(), (void *)(ULONG_PTR)addr, (SIZE_T)len);
}

static void apply_other_option(int oi, int on)
{
    static unsigned char saved5[6];
    static int saved5_ok;
    static const unsigned char o1_on[2]  = { 0x90, 0xE9 };
    static const unsigned char o1_off[2] = { 0x0F, 0x8D };
    static const unsigned char o6_on[2]  = { 0x90, 0x90 };
    static const unsigned char o6_off[2] = { 0xEB, 0x06 };
    static const unsigned char o7_on[1]  = { 0xEB };
    static const unsigned char o7_off[1] = { 0x74 };
    static const unsigned char nop6[6]   = { 0x90, 0x90, 0x90, 0x90, 0x90, 0x90 };

    switch (oi) {
    case 0: patch_code_bytes(PATCH_OPT1, on ? o1_on : o1_off, 2); break;
    case 4:
        if (!saved5_ok && !IsBadReadPtr((const void *)(ULONG_PTR)PATCH_OPT5, 6)) {
            memcpy(saved5, (const void *)(ULONG_PTR)PATCH_OPT5, 6);
            saved5_ok = 1;
        }
        if (saved5_ok) patch_code_bytes(PATCH_OPT5, on ? nop6 : saved5, 6);
        break;
    case 5: patch_code_bytes(PATCH_OPT6, on ? o6_on : o6_off, 2); break;
    case 6: patch_code_bytes(PATCH_OPT7, on ? o7_on : o7_off, 1); break;
    default: break;   /* Option2/3/4：原版为空操作（不补丁） */
    }
}

/* 原版 10008430：读档只应用 Option1/5/6/7；Option2/3/4 复选框恒置 0（不读档） */
static void apply_other_from_config(void)
{
    apply_other_option(0, g_cfg.opt[0] != 0);
    apply_other_option(4, g_cfg.opt[4] != 0);
    apply_other_option(5, g_cfg.opt[5] != 0);
    apply_other_option(6, g_cfg.opt[6] != 0);
    g_cfg.opt[1] = g_cfg.opt[2] = g_cfg.opt[3] = 0;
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
    g_loaded = 0;
}

static void cfg_defaults(void)
{
    int i;
    ZeroMemory(&g_cfg, sizeof(g_cfg));
    g_cfg.talk_int = 2; g_talk_interval = 2;
    g_cfg.opt[0] = 1;
    for (i = 0; i < 6; ++i) g_cfg.timer_iv[i] = 5;
}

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
    wchar_t b[32];
    wsprintfW(b, L"%d", v);
    ini_set(sec, key, b);
}
static void ini_clear_section(const wchar_t *sec)
{
    if (g_ini_path[0]) WritePrivateProfileStringW(sec, NULL, NULL, g_ini_path);
}

/* 解析 "a,b,rest"：取前 n 个整数，第 n 个逗号后整段作为字符串 */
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
        if (*p == L',') ++p;
        else { while (i + 1 < n) nums[++i] = 0; p = L""; break; }
    }
    if (rest) {
        while (*p == L' ' || *p == L',') ++p;
        lstrcpynW(rest, p, restcap);
    }
}

static void trim_w(wchar_t *s);
static void trim_copy(const wchar_t *src, wchar_t *dst, int cap)
{
    lstrcpynW(dst, src ? src : L"", cap);
    trim_w(dst);
}

static void cfg_load(void)
{
    int i;
    wchar_t v[512], rest[200];
    int nums[8];
    cfg_defaults();
    if (!g_ini_path[0]) return;

    /* [HP] HP0..HP5 = enable,threshold,item ; HPMP = enable,hp,mp,item */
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
    g_cfg.hpmp_en = nums[0];
    g_cfg.hpmp_hp = nums[1];
    g_cfg.hpmp_mp = nums[2];
    lstrcpynW(g_cfg.hpmp_item, rest, 128);

    /* [State]  Enable / NoIcon(原版读档恒置0) / ItemN */
    g_cfg.state_en = ini_int(L"State", L"Enable", 0);
    g_cfg.state_noicon = 0;
    g_cfg.state_n = 0;
    for (i = 0; i < MAX_ITEMS; ++i) {
        wchar_t key[32];
        wsprintfW(key, L"Item%d", i);
        ini_str(L"State", key, L"", v, 200);
        if (!v[0]) break;
        lstrcpynW(g_cfg.state_items[g_cfg.state_n++], v, 128);
    }

    /* [OtherState] */
    g_cfg.view_exp = ini_int(L"OtherState", L"ViewExp", 0);
    g_cfg.grind = ini_int(L"OtherState", L"GrindStone", 0);
    ini_str(L"OtherState", L"Polymorphs", L"0,", v, 512);
    rest[0] = 0;
    split_nums(v, nums, 1, rest, 160);
    g_cfg.poly_en = nums[0];
    {
        wchar_t *us = wcschr(rest, L'_');
        if (us) *us = 0;
    }
    trim_copy(rest, g_cfg.poly, 128);
    ini_str(L"OtherState", L"Antidote", L"0,", v, 512);
    rest[0] = 0;
    split_nums(v, nums, 1, rest, 160);
    g_cfg.anti_en = nums[0];
    trim_copy(rest, g_cfg.anti, 128);
    for (i = 0; i < 4; ++i) {
        wchar_t key[24];
        wsprintfW(key, L"HotkeyF%d", i + 1);
        ini_str(L"OtherState", key, L"0,", v, 512);
        rest[0] = 0;
        split_nums(v, nums, 1, rest, 192);
        g_cfg.hk_en[i] = nums[0];
        lstrcpynW(g_cfg.hk[i], rest, 192);
    }

    /* [Delete] */
    g_cfg.del_en = ini_int(L"Delete", L"Enable", 0);
    g_cfg.del_mode = 0;
    g_cfg.del_n = 0;
    for (i = 0; i < MAX_ITEMS; ++i) {
        wchar_t key[32];
        wsprintfW(key, L"Item%d", i);
        ini_str(L"Delete", key, L"", v, 200);
        if (!v[0]) break;
        if (wcsncmp(v, L"0,", 2) != 0 && wcsncmp(v, L"1,", 2) != 0) {
            wchar_t tmp[140];
            wsprintfW(tmp, L"0,%s", v);
            lstrcpynW(g_cfg.del_items[g_cfg.del_n++], tmp, 128);
        } else {
            lstrcpynW(g_cfg.del_items[g_cfg.del_n++], v, 128);
        }
    }

    /* [Talk]：原版不读 Interval，载入时恒回默认 2 秒 */
    g_cfg.talk_en = ini_int(L"Talk", L"Enable", 0);
    g_cfg.talk_int = 2; g_talk_interval = 2;
    g_cfg.talk_n = 0;
    for (i = 0; i < MAX_ITEMS; ++i) {
        wchar_t key[32];
        wsprintfW(key, L"Item%d", i);
        ini_str(L"Talk", key, L"", v, 240);
        if (!v[0]) break;
        lstrcpynW(g_cfg.talk_items[g_cfg.talk_n++], v, 160);
    }

    /* [Other] */
    for (i = 0; i < 7; ++i) {
        wchar_t key[16];
        wsprintfW(key, L"Option%d", i + 1);
        g_cfg.opt[i] = ini_int(L"Other", key, i == 0 ? 1 : 0);
    }
    /* 原版只恢复 Option1/5/6/7；2/3/4 不读档 */
    g_cfg.opt[1] = g_cfg.opt[2] = g_cfg.opt[3] = 0;

    /* [Timer] Timer1..6 = enable,interval,action */
    g_cfg.timer_en = ini_int(L"Timer", L"Enable", 0);
    for (i = 0; i < 6; ++i) {
        wchar_t key[24];
        wsprintfW(key, L"Timer%d", i + 1);
        ini_str(L"Timer", key, L"0,5,", v, 512);
        rest[0] = 0;
        split_nums(v, nums, 2, rest, 160);
        g_cfg.timer_on[i] = nums[0];
        g_cfg.timer_iv[i] = nums[1];
        lstrcpynW(g_cfg.timer_txt[i], rest, 160);
    }

    /* 运行期状态重置（原版离开游戏/载入时清零计数与 +0x324..+0x334） */
    g_last_hp_trigger = 0;
    g_talk_idx = 0;
    for (i = 0; i < 6; ++i) g_timer_cnt[i] = 0;
    g_hp = -1; g_mp = -1;

    apply_other_from_config();
}

/* ---- UI 小工具与控件 ID（模板写死） ---- */
static HWND ctl(int page, int id);

static void get_text(HWND h, wchar_t *buf, int cap)
{
    if (!h) { if (cap) buf[0] = 0; return; }
    GetWindowTextW(h, buf, cap);
    if (cap) buf[cap - 1] = 0;
}
static int get_int(HWND h)
{
    wchar_t b[32];
    if (!h) return 0;
    GetWindowTextW(h, b, 32);
    b[31] = 0;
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
/* 下拉框文本：优先当前编辑文本，否则取选中项文本 */
static void combo_get_text(HWND c, wchar_t *buf, int cap)
{
    if (cap <= 0) return;
    buf[0] = 0;
    if (!c) return;
    GetWindowTextW(c, buf, cap);
    buf[cap - 1] = 0;
    if (!buf[0]) {
        LRESULT sel = SendMessageW(c, CB_GETCURSEL, 0, 0);
        if (sel != CB_ERR) {
            SendMessageW(c, CB_GETLBTEXT, (WPARAM)sel, (LPARAM)buf);
            buf[cap - 1] = 0;
        }
    }
}

/* 喝水页：6 个「HP小於」勾选 / 阈值 / 道具 + 洗魔 勾选/HP/MP/道具 */
static const int k_hp_chk[6] = { 2001, 2004, 2010, 2013, 2016, 2019 };
static const int k_hp_ed[6]  = { 2002, 2005, 2011, 2014, 2017, 2020 };
static const int k_hp_cb[6]  = { 2003, 2006, 2012, 2015, 2018, 2021 };
/* 狀態页 F1..F4 勾选/输入框 */
static const int k_hk_chk[4] = { 2013, 2016, 2019, 2022 };
static const int k_hk_ed[4]  = { 2005, 2011, 2014, 2017 };
/* 定時页 6 行：勾选 / 間隔 / 动作 / 重計 */
static const int k_tm_chk[6] = { 2001, 2004, 2010, 2013, 2016, 2019 };
static const int k_tm_ed[6]  = { 2002, 2005, 2011, 2014, 2017, 2020 };
static const int k_tm_tx[6]  = { 2023, 2025, 2015, 2018, 2021, 2022 };
static const int k_tm_rd[6]  = { 2007, 2024, 2026, 2027, 2028, 2029 };
/* 其他页：Option1..7 对应的 7 个勾选控件（顺序同原版保存 Option1..7） */
static const int k_opt_ctrl[7] = { 2001, 2004, 2010, 2013, 2016, 2019, 2022 };

/* 把控件里的内容写回 g_cfg（不落盘） */
static void ui_sync_to_cfg(void)
{
    int i;
    wchar_t v[512];
    if (!g_dlg) return;

    for (i = 0; i < 6; ++i) {
        g_cfg.hp_en[i] = chk_get(ctl(0, k_hp_chk[i]));
        g_cfg.hp_th[i] = get_int(ctl(0, k_hp_ed[i]));
        combo_get_text(ctl(0, k_hp_cb[i]), g_cfg.hp_item[i], 128);
    }
    g_cfg.hpmp_en = chk_get(ctl(0, 2022));
    g_cfg.hpmp_hp = get_int(ctl(0, 2023));
    g_cfg.hpmp_mp = get_int(ctl(0, 2025));
    combo_get_text(ctl(0, 2024), g_cfg.hpmp_item, 128);

    g_cfg.state_en = chk_get(ctl(1, 2001));
    g_cfg.state_noicon = chk_get(ctl(1, 2010));
    {
        HWND l = ctl(1, 2007);   /* 右列表 2007 = 已配置的续状态清单 */
        g_cfg.state_n = l ? (int)SendMessageW(l, LB_GETCOUNT, 0, 0) : 0;
        if (g_cfg.state_n > MAX_ITEMS) g_cfg.state_n = MAX_ITEMS;
        for (i = 0; i < g_cfg.state_n; ++i) {
            g_cfg.state_items[i][0] = 0;
            SendMessageW(l, LB_GETTEXT, i, (LPARAM)g_cfg.state_items[i]);
        }
    }

    g_cfg.poly_en = chk_get(ctl(2, 2001));
    combo_get_text(ctl(2, 2003), g_cfg.poly, 128);
    g_cfg.anti_en = chk_get(ctl(2, 2002));
    combo_get_text(ctl(2, 2004), g_cfg.anti, 128);
    g_cfg.view_exp = chk_get(ctl(2, 2010));
    g_cfg.grind = chk_get(ctl(2, 2006));
    for (i = 0; i < 4; ++i) {
        g_cfg.hk_en[i] = chk_get(ctl(2, k_hk_chk[i]));
        get_text(ctl(2, k_hk_ed[i]), v, 192);
        lstrcpynW(g_cfg.hk[i], v, 192);
    }

    g_cfg.del_en = chk_get(ctl(3, 2001));
    g_cfg.del_mode = chk_get(ctl(3, 2009)) ? 1 : 0;
    {
        HWND l = ctl(3, 2006);
        g_cfg.del_n = l ? (int)SendMessageW(l, LB_GETCOUNT, 0, 0) : 0;
        if (g_cfg.del_n > MAX_ITEMS) g_cfg.del_n = MAX_ITEMS;
        for (i = 0; i < g_cfg.del_n; ++i) {
            g_cfg.del_items[i][0] = 0;
            SendMessageW(l, LB_GETTEXT, i, (LPARAM)g_cfg.del_items[i]);
        }
    }

    g_cfg.talk_en = chk_get(ctl(4, 2001));
    g_cfg.talk_int = get_int(ctl(4, 2011));
    if (g_cfg.talk_int < 1) g_cfg.talk_int = 1;
    if (g_cfg.talk_int > 100) g_cfg.talk_int = 100;
    {
        HWND l = ctl(4, 2006);
        g_cfg.talk_n = l ? (int)SendMessageW(l, LB_GETCOUNT, 0, 0) : 0;
        if (g_cfg.talk_n > MAX_ITEMS) g_cfg.talk_n = MAX_ITEMS;
        for (i = 0; i < g_cfg.talk_n; ++i) {
            g_cfg.talk_items[i][0] = 0;
            SendMessageW(l, LB_GETTEXT, i, (LPARAM)g_cfg.talk_items[i]);
        }
    }

    for (i = 0; i < 7; ++i) g_cfg.opt[i] = chk_get(ctl(5, k_opt_ctrl[i]));

    g_cfg.timer_en = chk_get(ctl(6, 2006));
    for (i = 0; i < 6; ++i) {
        g_cfg.timer_on[i] = chk_get(ctl(6, k_tm_chk[i]));
        g_cfg.timer_iv[i] = get_int(ctl(6, k_tm_ed[i]));
        get_text(ctl(6, k_tm_tx[i]), v, 160);
        lstrcpynW(g_cfg.timer_txt[i], v, 160);
    }
}

/* ================= 保存配置（原版 10001680：7 页 Save 1:1） ================= */
static void cfg_save(void)
{
    int i;
    wchar_t v[512], key[32];
    if (!g_ini_path[0]) return;

    /* [HP] HP0..HP5 = en,threshold,item ; HPMP = en,hp,mp,item */
    for (i = 0; i < 6; ++i) {
        wsprintfW(key, L"HP%d", i);
        wsprintfW(v, L"%d,%d,%s", g_cfg.hp_en[i], g_cfg.hp_th[i], g_cfg.hp_item[i]);
        ini_set(L"HP", key, v);
    }
    wsprintfW(v, L"%d,%d,%d,%s", g_cfg.hpmp_en, g_cfg.hpmp_hp, g_cfg.hpmp_mp, g_cfg.hpmp_item);
    ini_set(L"HP", L"HPMP", v);

    /* [State] 清节后写 Enable/NoIcon/ItemN（原版 10004820） */
    ini_clear_section(L"State");
    wsprintfW(v, L"%d", g_cfg.state_en); ini_set(L"State", L"Enable", v);
    wsprintfW(v, L"%d", g_cfg.state_noicon); ini_set(L"State", L"NoIcon", v);
    for (i = 0; i < g_cfg.state_n; ++i) {
        wsprintfW(key, L"Item%d", i);
        ini_set(L"State", key, g_cfg.state_items[i]);
    }

    /* [OtherState] */
    wsprintfW(v, L"%d", g_cfg.view_exp); ini_set(L"OtherState", L"ViewExp", v);
    wsprintfW(v, L"%d", g_cfg.grind); ini_set(L"OtherState", L"GrindStone", v);
    wsprintfW(v, L"%d,%s", g_cfg.poly_en, g_cfg.poly); ini_set(L"OtherState", L"Polymorphs", v);
    wsprintfW(v, L"%d,%s", g_cfg.anti_en, g_cfg.anti); ini_set(L"OtherState", L"Antidote", v);
    for (i = 0; i < 4; ++i) {
        wsprintfW(key, L"HotkeyF%d", i + 1);
        wsprintfW(v, L"%d,%s", g_cfg.hk_en[i], g_cfg.hk[i]);
        ini_set(L"OtherState", key, v);
    }

    /* [Delete] 清节后写 Enable/ItemN（原版不保存 Mode） */
    ini_clear_section(L"Delete");
    wsprintfW(v, L"%d", g_cfg.del_en); ini_set(L"Delete", L"Enable", v);
    for (i = 0; i < g_cfg.del_n; ++i) {
        wsprintfW(key, L"Item%d", i);
        ini_set(L"Delete", key, g_cfg.del_items[i]);
    }

    /* [Talk] 清节后写 Enable/ItemN（原版不保存 Interval） */
    ini_clear_section(L"Talk");
    wsprintfW(v, L"%d", g_cfg.talk_en); ini_set(L"Talk", L"Enable", v);
    for (i = 0; i < g_cfg.talk_n; ++i) {
        wsprintfW(key, L"Item%d", i);
        ini_set(L"Talk", key, g_cfg.talk_items[i]);
    }

    /* [Other] Option1..7 */
    for (i = 0; i < 7; ++i) {
        wsprintfW(key, L"Option%d", i + 1);
        wsprintfW(v, L"%d", g_cfg.opt[i]);
        ini_set(L"Other", key, v);
    }

    /* [Timer] Enable + Timer1..6 = en,interval,action */
    wsprintfW(v, L"%d", g_cfg.timer_en); ini_set(L"Timer", L"Enable", v);
    for (i = 0; i < 6; ++i) {
        wsprintfW(key, L"Timer%d", i + 1);
        wsprintfW(v, L"%d,%d,%s", g_cfg.timer_on[i], g_cfg.timer_iv[i], g_cfg.timer_txt[i]);
        ini_set(L"Timer", key, v);
    }
}

static HWND ctl(int page, int id)
{
    if (page < 0 || page >= 7 || !g_page[page]) return NULL;
    return GetDlgItem(g_page[page], id);
}

/* ================= 界面辅助（原版顺序：列表一律 LB_INSERTSTRING，保持字典原序） ================= */
static void combo_fill(HWND c, wchar_t items[][128], int n, const wchar_t *cur)
{
    int i;
    LRESULT k;
    if (!c) return;
    SendMessageW(c, CB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i)
        SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)items[i]);
    k = (cur && cur[0]) ? SendMessageW(c, CB_FINDSTRINGEXACT, (WPARAM)-1, (LPARAM)cur) : CB_ERR;
    if (k != CB_ERR) SendMessageW(c, CB_SETCURSEL, (WPARAM)k, 0);
    else SendMessageW(c, CB_SETCURSEL, (WPARAM)-1, 0);
}

static void combo_fill_poly(HWND c, const wchar_t *cur)
{
    int i;
    LRESULT k;
    wchar_t disp[128];
    if (!c) return;
    SendMessageW(c, CB_RESETCONTENT, 0, 0);
    for (i = 0; i < g_dict_poly_n; ++i) {
        dict_poly_display(g_dict_poly[i], disp, 128);
        SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)disp);
    }
    k = (cur && cur[0]) ? SendMessageW(c, CB_FINDSTRINGEXACT, (WPARAM)-1, (LPARAM)cur) : CB_ERR;
    if (k != CB_ERR) SendMessageW(c, CB_SETCURSEL, (WPARAM)k, 0);
    else SendMessageW(c, CB_SETCURSEL, (WPARAM)-1, 0);
}

static void list_fill(HWND l, wchar_t items[][128], int n)
{
    int i;
    if (!l) return;
    SendMessageW(l, LB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i)
        SendMessageW(l, LB_INSERTSTRING, (WPARAM)-1, (LPARAM)items[i]);
}

static void list_fill_stride(HWND l, const wchar_t *items, int stride_bytes, int n)
{
    int i;
    const char *base = (const char *)items;
    if (!l) return;
    SendMessageW(l, LB_RESETCONTENT, 0, 0);
    for (i = 0; i < n; ++i)
        SendMessageW(l, LB_INSERTSTRING, (WPARAM)-1, (LPARAM)(const wchar_t *)(base + i * stride_bytes));
}

/* 控件的文本写回 g_cfg（不落盘） */
static void ui_refresh_from_cfg(void)
{
    int i;
    wchar_t b[32];
    if (!g_dlg) return;
    g_refreshing = 1;

    /* 喝水页 */
    for (i = 0; i < 6; ++i) {
        chk_set(ctl(0, k_hp_chk[i]), g_cfg.hp_en[i]);
        wsprintfW(b, L"%d", g_cfg.hp_th[i]);
        SetWindowTextW(ctl(0, k_hp_ed[i]), g_cfg.hp_th[i] ? b : L"");
        if (i == 0) combo_fill(ctl(0, k_hp_cb[i]), g_dict_gohome, g_dict_gohome_n, g_cfg.hp_item[i]);
        else combo_fill(ctl(0, k_hp_cb[i]), g_dict_hpitem, g_dict_hpitem_n, g_cfg.hp_item[i]);
    }
    chk_set(ctl(0, 2022), g_cfg.hpmp_en);
    wsprintfW(b, L"%d", g_cfg.hpmp_hp); SetWindowTextW(ctl(0, 2023), g_cfg.hpmp_hp ? b : L"");
    wsprintfW(b, L"%d", g_cfg.hpmp_mp); SetWindowTextW(ctl(0, 2025), g_cfg.hpmp_mp ? b : L"");
    combo_fill(ctl(0, 2024), g_dict_hpmp, g_dict_hpmp_n, g_cfg.hpmp_item);

    /* 輔助页：左 2006 = 字典（初始化填一次，不随配置刷新）；右 2007 = 已配置清单 */
    chk_set(ctl(1, 2001), g_cfg.state_en);
    chk_set(ctl(1, 2010), g_cfg.state_noicon);
    list_fill_stride(ctl(1, 2007), &g_cfg.state_items[0][0], sizeof(g_cfg.state_items[0]), g_cfg.state_n);

    /* 狀態页 */
    chk_set(ctl(2, 2001), g_cfg.poly_en);
    combo_fill_poly(ctl(2, 2003), g_cfg.poly);
    chk_set(ctl(2, 2002), g_cfg.anti_en);
    combo_fill(ctl(2, 2004), g_dict_anti, g_dict_anti_n, g_cfg.anti);
    chk_set(ctl(2, 2010), g_cfg.view_exp);
    chk_set(ctl(2, 2006), g_cfg.grind);
    for (i = 0; i < 4; ++i) {
        chk_set(ctl(2, k_hk_chk[i]), g_cfg.hk_en[i]);
        SetWindowTextW(ctl(2, k_hk_ed[i]), g_cfg.hk[i]);
    }

    /* 刪物页 */
    chk_set(ctl(3, 2001), g_cfg.del_en);
    chk_set(ctl(3, 2008), g_cfg.del_mode == 0);
    chk_set(ctl(3, 2009), g_cfg.del_mode != 0);
    list_fill_stride(ctl(3, 2006), &g_cfg.del_items[0][0], sizeof(g_cfg.del_items[0]), g_cfg.del_n);

    /* 喊話页：間隔只存在于运行期（默认 2 秒，不读不写 INI） */
    chk_set(ctl(4, 2001), g_cfg.talk_en);
    wsprintfW(b, L"%d", g_talk_interval);
    SetWindowTextW(ctl(4, 2011), b);
    list_fill_stride(ctl(4, 2006), &g_cfg.talk_items[0][0], sizeof(g_cfg.talk_items[0]), g_cfg.talk_n);

    /* 其他页 */
    for (i = 0; i < 7; ++i) chk_set(ctl(5, k_opt_ctrl[i]), g_cfg.opt[i]);

    /* 定時页 */
    chk_set(ctl(6, 2006), g_cfg.timer_en);
    for (i = 0; i < 6; ++i) {
        chk_set(ctl(6, k_tm_chk[i]), g_cfg.timer_on[i]);
        wsprintfW(b, L"%d", g_cfg.timer_iv[i]);
        SetWindowTextW(ctl(6, k_tm_ed[i]), b);
        SetWindowTextW(ctl(6, k_tm_tx[i]), g_cfg.timer_txt[i]);
    }
    g_refreshing = 0;
}

/* ================= 状态消息 / 窗口定位 / 路径 / 按键 ================= */
static void set_msg(const wchar_t *fmt, ...)
{
    va_list ap;
    EnterCriticalSection(&g_cs);
    va_start(ap, fmt);
    wvsprintfW(g_msg, fmt, ap);
    va_end(ap);
    LeaveCriticalSection(&g_cs);
}

static HWND game_window(void)
{
    HWND w = NULL;
    DWORD pid = GetCurrentProcessId();
    for (;;) {
        w = FindWindowExW(NULL, w, L"Lineage", NULL);
        if (!w) break;
        {
            DWORD wpid = 0;
            GetWindowThreadProcessId(w, &wpid);
            if (wpid == pid) return w;
        }
    }
    return NULL;
}

/* 取客户端目录（模块所在目录） */
static void init_dirs(void)
{
    DWORD n = GetModuleFileNameW(NULL, g_dir, MAX_PATH);
    wchar_t *slash;
    if (n == 0 || n >= MAX_PATH) { g_dir[0] = 0; return; }
    slash = g_dir;
    {
        wchar_t *p;
        for (p = g_dir; *p; ++p)
            if (*p == L'\\' || *p == L'/') slash = p;
    }
    if (slash == g_dir) g_dir[0] = 0; else slash[0] = 0;
    wsprintfW(g_dict_path, L"%s\\LinHelperZ.txt", g_dir);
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
    LPARAM ldn = 1 | (1 << 16);
    if (!gw || !vk) return;
    PostMessageW(gw, WM_KEYDOWN, vk, ldn);
    PostMessageW(gw, WM_KEYUP, vk, ldup);
    if (twice) {
        PostMessageW(gw, WM_KEYDOWN, vk, ldn);
        PostMessageW(gw, WM_KEYUP, vk, ldup);
    }
}

/* 名称去掉首尾空白 */
static void trim_w(wchar_t *s)
{
    int n = lstrlenW(s), i = 0;
    while (n > 0 && (s[n - 1] == L' ' || s[n - 1] == L'\t' || s[n - 1] == L'\r' || s[n - 1] == L'\n')) s[--n] = 0;
    while (s[i] == L' ' || s[i] == L'\t') ++i;
    if (i > 0) memmove(s, s + i, (size_t)(n - i + 1) * sizeof(wchar_t));
}

/* ================= 动作引擎（复刻 FUN_1000c240；在主线程直接执行） ================= */
static int run_action(const wchar_t *raw)
{
    wchar_t s[512];
    int len;
    wchar_t *p;
    HWND gw;

    if (!raw) return 0;
    if (read_game_state() != 3) return 0;   /* 原版 FUN_1000c240 首行：非遊戲中直接返回 */
    lstrcpynW(s, raw, 512);
    trim_w(s);
    if (!s[0]) return 0;
    len = lstrlenW(s);
    gw = game_window();

    /* /KEY= /DKEY= */
    if (wcsncmp(s, L"/KEY=", 5) == 0) {
        int isf = 0, vk = key_name_to_vk(s + 5, &isf);
        if (vk) { send_key_vk(gw, vk, 0); return 1; }
        return 0;
    }
    if (wcsncmp(s, L"/DKEY=", 6) == 0) {
        int isf = 0, vk = key_name_to_vk(s + 6, &isf);
        if (vk) { send_key_vk(gw, vk, 1); return 1; }
        return 0;
    }
    /* /F1../F12：直接按键（原版配置里 Timer 可用 /F4 这种写法） */
    if (s[0] == L'/' && s[1] == L'F' && s[2] >= L'0' && s[2] <= L'9') {
        int n = _wtoi(s + 2);
        if (n >= 1 && n <= 12) {
            send_key_vk(gw, VK_F1 + n - 1, 0);
            return 1;
        }
    }
    /* /Talk= */
    if (wcsncmp(s, L"/Talk=", 6) == 0) {
        talk_send(s + 6);
        return 1;
    }
    /* /Info（原版打印两行到聊天記錄：Charname:... 类型 0x22b8；States:... 类型 0x15b3） */
    if (lstrcmpW(s, L"/Info") == 0) {
        wchar_t nm[64] = L"?";
        unsigned pp = player_ptr();
        int map = 0, spr = 0, n;
        unsigned v = 0;
        int hp = 0, mp = 0;
        wchar_t line[512], st[400];
        if (g_dir[0]) {
            char inv[64];
            lstrcpynA(inv, (const char *)(ULONG_PTR)ADDR_CHARINV, sizeof(inv));
            if (inv[0]) {
                inv[sizeof(inv) - 1] = 0;
                n = (int)strlen(inv);
                if (n > 4 && _stricmp(inv + n - 4, ".inv") == 0) inv[n - 4] = 0;
                a2w(inv, nm, 64);
            }
        }
        rd_i32(ADDR_MAP_ID, &map);
        if (pp) { unsigned short sv = 0; rd_u16(pp + 0x18, &sv); spr = (int)sv; }
        if (read_obf(ADDR_HP_OBF, &v)) hp = (int)v;
        if (read_obf(ADDR_MP_OBF, &v)) mp = (int)v;
        g_hp = hp; g_mp = mp;
        wsprintfW(line, L"Charname:%s HP:%d MP:%d Map:%d Lock:%d Spr:%d", nm, hp, mp, map, 0, spr);
        chat_add_line(line, 0x22b8);
        st[0] = 0;
        lstrcpynW(st, L"States:", 400);
        for (n = 0; n < 0x1e0; ++n) {
            unsigned char fl = 0;
            if (!rd_u8(ADDR_BUFF_FLAG_ICON + (unsigned)n, &fl)) break;
            if (fl) {
                wchar_t num[16];
                int l = lstrlenW(st);
                wsprintfW(num, L"%d,", n);
                if (l + lstrlenW(num) + 2 < 400) lstrcatW(st, num);
            }
        }
        chat_add_line(st, 0x15b3);
        lstrcpynW(g_msg, line, 256);
        dbg_logf(L"Info: %s", line);
        return 1;
    }

    /* <物品名>/G=<文本> —— 用道具并附带字符串（變形卷軸等） */
    p = wcsstr(s, L"/G=");
    if (p) {
        wchar_t *nm = s;
        *p = 0;
        trim_w(nm);
        return use_inventory_item_by_name(nm, p + 3);
    }

    /* <技能名>/MI=<物品名>（仅为兼容；按用技能处理） */
    p = wcsstr(s, L"/MI=");
    if (p) {
        wchar_t *nm = s;
        *p = 0;
        trim_w(nm);
        return cast_skill(nm, 0);
    }
    /* <物品名>/I=<文本> —— 用物品 */
    p = wcsstr(s, L"/I=");
    if (p) {
        wchar_t *nm = s;
        *p = 0;
        trim_w(nm);
        return use_inventory_item_by_name(nm, NULL);
    }
    p = wcsstr(s, L"/M=");
    if (p) {
        wchar_t *nm = s;
        *p = 0;
        trim_w(nm);
        if (nm[0]) return cast_skill(nm, 0);
        return cast_skill(p + 3, 0);
    }
    p = wcsstr(s, L"/BP=");
    if (p) return 0;
    p = wcsstr(s, L"/BN=");
    if (p) return 0;
    p = wcsstr(s, L"/S=");
    if (p) return 0;

    /* 后缀: /IME → 使用物品（魔法卷軸等） */
    if (len > 4 && lstrcmpW(s + len - 4, L"/IME") == 0) {
        s[len - 4] = 0;
        trim_w(s);
        return use_inventory_item_by_name(s, NULL);
    }
    /* /ME、/M → 施放技能（ME flag=1，M flag=0） */
    if (len > 3 && lstrcmpW(s + len - 3, L"/ME") == 0) {
        s[len - 3] = 0;
        trim_w(s);
        return cast_skill(s, 1);
    }
    if (len > 2 && lstrcmpW(s + len - 2, L"/M") == 0) {
        s[len - 2] = 0;
        trim_w(s);
        return cast_skill(s, 0);
    }

    /* 纯物品名 */
    if (use_inventory_item_by_name(s, NULL)) return 1;
    /* 纯技能名（容错） */
    if (cast_skill(s, 0)) return 1;
    return 0;
}

/* ================= 各页定时行为（原版各页 OnTimer 1:1） ================= */
static void hp_tick(void)
{
    unsigned v;
    int hp, mp, i;
    if (!g_loaded) return;
    if (!read_obf(ADDR_HP_OBF, &v)) return;
    hp = (int)v;
    if (!read_obf(ADDR_MP_OBF, &v)) return;
    mp = (int)v;
    g_hp = hp; g_mp = mp;

    /* 原版 10003470：row0 额外要求 hp < helper+0x324（上次触发 HP）；
     * row1..5 只要求 hp < 阈值；成功后 helper+0x324 = hp 并结束本 tick。
     * 动作文本每次直接从下拉框取（与原版 GetWindowTextW 一致） */
    for (i = 0; i < 6; ++i) {
        wchar_t act[160];
        if (!g_cfg.hp_en[i]) continue;
        if (!((unsigned)hp < (unsigned)g_cfg.hp_th[i])) continue;
        if (i == 0 && !((unsigned)g_last_hp_trigger > (unsigned)hp)) continue;
        act[0] = 0;
        combo_get_text(ctl(0, k_hp_cb[i]), act, 160);
        if (!act[0]) continue;
        if (run_action(act)) { g_last_hp_trigger = (unsigned)hp; return; }
    }
    /* 洗魔：HP > hp 且 MP < mp（原版无成功判定、不改 0x324） */
    if (g_cfg.hpmp_en && (unsigned)g_cfg.hpmp_hp < (unsigned)hp &&
        (unsigned)mp < (unsigned)g_cfg.hpmp_mp) {
        wchar_t act[160];
        act[0] = 0;
        combo_get_text(ctl(0, 2024), act, 160);
        if (act[0]) run_action(act);
    }
}

/* 輔助页 timer 2（1810ms）：自动续状态（原版 10004a70） */
static void aid_tick(void)
{
    HWND l;
    int cnt, i;
    unsigned base;
    if (!g_loaded || !g_cfg.state_en) return;
    l = ctl(1, 2007);
    if (!l) return;
    cnt = (int)SendMessageW(l, LB_GETCOUNT, 0, 0);
    base = g_cfg.state_noicon ? ADDR_BUFF_FLAG_EFF : ADDR_BUFF_FLAG_ICON;
    for (i = 0; i < cnt; ++i) {
        wchar_t txt[160], *us;
        int idx;
        unsigned char fl = 0;
        txt[0] = 0;
        SendMessageW(l, LB_GETTEXT, i, (LPARAM)txt);
        us = wcschr(txt, L'_');
        if (!us || us == txt || !us[1]) continue;
        idx = _wtoi(txt);
        if (idx < 0 || idx > 0x2000) continue;
        if (!rd_u8(base + (unsigned)idx, &fl)) continue;
        if (fl == 0) {
            if (run_action(us + 1)) return;   /* 原版：首个成功即停 */
        }
    }
}

/* 取 AllPolymorphs 条目的第二段（/G= 参数用） */
static void dict_poly_middle(const wchar_t *entry, wchar_t *out, int cap)
{
    const wchar_t *p1 = wcschr(entry, L'_'), *p2;
    int n, i;
    out[0] = 0;
    if (!p1) return;
    p2 = wcschr(p1 + 1, L'_');
    n = p2 ? (int)(p2 - (p1 + 1)) : lstrlenW(p1 + 1);
    if (n > cap - 1) n = cap - 1;
    for (i = 0; i < n; ++i) out[i] = p1[1 + i];
    out[n] = 0;
    while (n > 0 && (out[n - 1] == L' ' || out[n - 1] == L'\t')) out[--n] = 0;
}

/* 狀態页 timer 3（1830ms）：變身 / 解毒 / 磨刀石（原版 10006310） */
static void status_tick(void)
{
    if (!g_loaded) return;
    view_exp_tick();      /* 原版顺序：顯示經驗值 → 變身 → 解毒 → 磨刀石 */

    /* 變身（原版：combo 2003 选中项；玩家 +0x18 与 combo 目标 gfx 比较；
     * 條件 0x8BF388[0x27]==0 || 不一致；背包 cat=0x10 id=0x1D8 變形卷軸 → "<卷轴名>/G=<第二段>"） */
    if (g_cfg.poly_en) {
        HWND c = ctl(2, 2003);
        if (c) {
            LRESULT sel = SendMessageW(c, CB_GETCURSEL, 0, 0);
            if (sel >= 0) {
                wchar_t disp[128], tmp[128], mid[128];
                int i, gfx = -1, mismatch = 0;
                unsigned char polyflag = 0;
                disp[0] = 0;
                SendMessageW(c, CB_GETLBTEXT, (WPARAM)sel, (LPARAM)disp);
                mid[0] = 0;
                for (i = 0; i < g_dict_poly_n; ++i) {
                    dict_poly_display(g_dict_poly[i], tmp, 128);
                    if (lstrcmpW(tmp, disp) == 0) {
                        gfx = dict_poly_gfx(g_dict_poly[i]);
                        dict_poly_middle(g_dict_poly[i], mid, 128);
                        break;
                    }
                }
                if (gfx != -1) {
                    unsigned pp = player_ptr();
                    unsigned short cur = 0;
                    if (pp && rd_u16(pp + 0x18, &cur)) {
                        if ((int)cur != gfx) mismatch = 1;
                        if (SendMessageW(c, CB_GETDROPPEDSTATE, 0, 0)) mismatch = 0;
                    }
                }
                rd_u8(ADDR_BUFF_FLAG_ICON + 0x27, &polyflag);
                if (polyflag == 0 || mismatch) {
                    unsigned item = find_inv_by_catid(0x10, 0x1D8);
                    if (item) {
                        char an[256];
                        wchar_t raw[256], nm[256], act[400];
                        int st = 0;
                        if (obj_name_ansi(item, an, sizeof(an))) {
                            a2w(an, raw, 256);
                            rd_i32(item + ITEM_STATE, &st);
                            clean_obj_name(raw, st, nm, 256);
                            if (nm[0] && mid[0]) {
                                wsprintfW(act, L"%s/G=%s", nm, mid);
                                run_action(act);
                            }
                        }
                    }
                }
            }
        }
    }

    /* 解毒：玩家 +0x20 == 0x20 时执行 combo 2004 文本 */
    if (g_cfg.anti_en) {
        unsigned pp = player_ptr();
        unsigned fl = 0;
        if (pp && rd_u32(pp + 0x20, &fl) && fl == 0x20u) {
            wchar_t txt[128];
            combo_get_text(ctl(2, 2004), txt, 128);
            if (txt[0]) run_action(txt);
        }
    }

    /* 磨刀石修武器（原版 FUN_1000d3f0：从背包头向后找 state==1、cat==1、已装备(equip&1) 的武器，
     * 名字含 "損壞度 x.x" 且数值>0 即对石头发 0x2C+石头+武器） */
    if (g_cfg.grind) {
        unsigned stone, cont, cnt = 0, arr = 0, i;
        stone = find_inv_item(L"磨刀石");
        if (!stone) stone = find_inv_by_catid(0x0E, 0x1DE);
        if (stone) {
            cont = inv_container();
            if (cont && rd_u32(cont + CONT_COUNT, &cnt) && cnt <= 4096u &&
                rd_u32(cont + CONT_ITEMS, &arr) && arr >= 0x10000u) {
                for (i = 0; i < cnt; ++i) {
                    unsigned item = 0;
                    unsigned char cat = 0, eq = 0;
                    int state = 0;
                    unsigned np = 0;
                    char an[256];
                    wchar_t raw[256], *p;
                    int dur;
                    if (!rd_u32(arr + i * 4, &item) || item < 0x10000u || item == stone) continue;
                    if (!rd_u8(item + ITEM_CAT, &cat) || cat != 1) continue;
                    if (!rd_i32(item + ITEM_STATE, &state) || state != 1) continue;
                    if (!rd_u8(item + ITEM_EQUIP, &eq) || !(eq & 1)) continue;
                    if (!rd_u32(item + 0x78, &np) || np < 0x10000u ||
                        IsBadReadPtr((const void *)(ULONG_PTR)np, 1) ||
                        !*(const char *)(ULONG_PTR)np) continue;
                    raw[0] = 0;
                    if (!obj_name_ansi(item, an, sizeof(an)) || !an[0]) {
                        const char *s = (const char *)(ULONG_PTR)np;
                        int k;
                        for (k = 0; k < 255 && s[k]; ++k) an[k] = s[k];
                        an[k] = 0;
                    }
                    a2w(an, raw, 256);
                    p = wcsstr(raw, L"損壞度 ");
                    if (!p) p = wcsstr(raw, L"损坏度 ");
                    if (!p) continue;
                    {
                        wchar_t *dot = wcschr(p + 4, L'.');
                        if (!dot) continue;
                        dur = _wtoi(p + 4);
                        if (dur <= 0) continue;
                    }
                    {
                        unsigned so = 0, wo = 0;
                        if (rd_u32(stone + ITEM_OBJID, &so) && so &&
                            rd_u32(item + ITEM_OBJID, &wo) && wo) {
                            pkt_send_use_item_target(so, wo);
                            return;
                        }
                    }
                }
            }
        }
    }
}

/* 刪物页 timer 4（2100ms）：先溶解（1,）后删除（0,）；删除每 tick 至多 10 件，溶解 1 件 */
static int del_list_has(HWND l, const wchar_t *prefix, const wchar_t *name)
{
    int cnt = (int)SendMessageW(l, LB_GETCOUNT, 0, 0), i;
    wchar_t txt[160];
    for (i = 0; i < cnt; ++i) {
        txt[0] = 0;
        SendMessageW(l, LB_GETTEXT, i, (LPARAM)txt);
        if (wcsncmp(txt, prefix, 2) == 0 && lstrcmpW(txt + 2, name) == 0) return 1;
    }
    return 0;
}
static void delete_tick(void)
{
    HWND l;
    unsigned cont, cnt = 0, arr = 0, i;
    if (!g_loaded || !g_cfg.del_en) return;
    l = ctl(3, 2006);
    if (!l) return;
    if (SendMessageW(l, LB_GETCOUNT, 0, 0) <= 0) return;
    cont = inv_container();
    if (!cont) return;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return;

    /* 溶解（原版 1000db20）：从背包末尾向前找匹配 "1," 的；每 tick 只成功 1 件。
     * 原版刪物定时器（10006ce0）：同一 tick 先调溶解再调删除，两者互不跳过。 */
    {
        unsigned stone = find_inv_item(L"溶解劑");
        if (!stone) stone = find_inv_by_catid(0x0E, 0xA30);
        if (stone) {
            unsigned so = 0;
            if (rd_u32(stone + ITEM_OBJID, &so) && so) {
                for (i = cnt; i > 0; --i) {
                    unsigned item = 0, to = 0;
                    char an[256];
                    wchar_t raw[256], nm[256];
                    int st = 0;
                    if (!rd_u32(arr + (i - 1) * 4, &item) || item < 0x10000u) continue;
                    if (!obj_name_ansi(item, an, sizeof(an))) continue;
                    a2w(an, raw, 256);
                    rd_i32(item + ITEM_STATE, &st);
                    clean_obj_name(raw, st, nm, 256);
                    if (!nm[0]) continue;
                    if (!del_list_has(l, L"1,", nm)) continue;
                    if (rd_u32(item + ITEM_OBJID, &to) && to) {
                        pkt_send_use_item_target(so, to);
                        break;
                    }
                }
            }
        }
    }

    /* 删除（原版 1000d9c0）：从背包末尾向前，每 tick 至多 10 件 */
    {
        int sent = 0;
        for (i = cnt; i > 0; --i) {
            unsigned item = 0, oid = 0;
            char an[256];
            wchar_t raw[256], nm[256];
            int st = 0;
            if (!rd_u32(arr + (i - 1) * 4, &item) || item < 0x10000u) continue;
            if (!obj_name_ansi(item, an, sizeof(an))) continue;
            a2w(an, raw, 256);
            rd_i32(item + ITEM_STATE, &st);
            clean_obj_name(raw, st, nm, 256);
            if (!nm[0]) continue;
            if (!del_list_has(l, L"0,", nm)) continue;
            if (rd_u32(item + ITEM_OBJID, &oid) && oid) {
                pkt_send_delete_item(oid);
                if (++sent >= 10) return;
            }
        }
    }
}

/* 喊話页 timer 5（間隔秒*1000，默认 2s）：先 ++idx，未越界发 item[idx]，越界发 item[0] 并归零 */
static void talk_tick(void)
{
    HWND l;
    int cnt;
    wchar_t txt[200];
    if (!g_loaded || !g_cfg.talk_en) return;
    l = ctl(4, 2006);
    if (!l) return;
    cnt = (int)SendMessageW(l, LB_GETCOUNT, 0, 0);
    if (cnt <= 0) return;
    g_talk_idx++;
    txt[0] = 0;
    if (g_talk_idx < cnt) {
        SendMessageW(l, LB_GETTEXT, g_talk_idx, (LPARAM)txt);
        talk_send(txt);
    } else {
        SendMessageW(l, LB_GETTEXT, 0, (LPARAM)txt);
        talk_send(txt);
        g_talk_idx = 0;
    }
}

/* 定時页前置检查（原版 10009ee0）：动作含 "/M" 时按名字查技能列表，
 * 命中条件并返回 0x34/0x3a/0x3d/0x45/0x4f/0x5a 之一则跳过本次执行 */
static int timer_precheck(const wchar_t *act)
{
    const wchar_t *p = wcsstr(act, L"/M");
    wchar_t nm[128];
    unsigned cont, cnt = 0, arr = 0, i;
    unsigned hp = 0, mp = 0;
    int n;
    if (!p || p == act) return 1;
    n = (int)(p - act);
    if (n > 127) n = 127;
    memcpy(nm, act, (size_t)n * sizeof(wchar_t));
    nm[n] = 0;
    cont = skill_container();
    if (!cont) return 1;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return 1;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return 1;
    read_obf(ADDR_HP_OBF, &hp);
    read_obf(ADDR_MP_OBF, &mp);
    for (i = 0; i < cnt; ++i) {
        unsigned e = 0, idv = 0;
        char an[256];
        wchar_t raw[256];
        const wchar_t *lp;
        int ok = 1;
        if (!rd_u32(arr + i * 4, &e) || e < 0x10000u) continue;
        if (!obj_name_ansi(e, an, sizeof(an))) continue;
        a2w(an, raw, 256);
        if (wcsncmp(raw, nm, (size_t)n) != 0) continue;
        lp = wcschr(raw, L'(');
        if (lp) {
            const wchar_t *h = wcsstr(lp, L"HP");
            const wchar_t *m = wcsstr(lp, L"MP");
            if (h) { unsigned x = (unsigned)_wtoi(h + 2); if (x > hp) ok = 0; }
            if (m) { unsigned y = (unsigned)_wtoi(m + 2); if (y > mp) ok = 0; }
        }
        if (!ok) continue;
        rd_u32(e + ITEM_OBJID, &idv);
        if (idv == 0x34u || idv == 0x3au || idv == 0x3du ||
            idv == 0x45u || idv == 0x4fu || idv == 0x5au) return 0;
    }
    return 1;
}

/* 定時页 timer 7（1000ms）：每秒每行计数+1，达到間隔才执行；成功才清零 */
static void timer_tick(void)
{
    int i;
    if (!g_loaded || !g_cfg.timer_en) return;
    for (i = 0; i < 6; ++i) {
        const wchar_t *act;
        if (!g_cfg.timer_on[i]) continue;
        g_timer_cnt[i]++;
        if ((unsigned)g_cfg.timer_iv[i] > (unsigned)g_timer_cnt[i]) continue;
        act = g_cfg.timer_txt[i];
        if (timer_precheck(act)) {
            if (run_action(act)) g_timer_cnt[i] = 0;
        }
    }
}

/* ================= 页面按钮 / 控件事件（原版各页按钮 1:1） ================= */
static void fill_delete_combo(void)
{
    HWND combo = ctl(3, 2003);
    unsigned cont, cnt = 0, arr = 0, i;
    if (!combo) return;
    SendMessageW(combo, CB_RESETCONTENT, 0, 0);
    cont = inv_container();
    if (!cont) return;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return;
    for (i = 0; i < cnt; ++i) {
        unsigned item = 0;
        char an[256];
        wchar_t raw[256], nm[256];
        int st = 0, nlen;
        if (!rd_u32(arr + i * 4, &item) || item < 0x10000u) continue;
        if (!obj_name_ansi(item, an, sizeof(an))) continue;
        a2w(an, raw, 256);
        rd_i32(item + ITEM_STATE, &st);
        clean_obj_name(raw, st, nm, 256);
        nlen = lstrlenW(nm);
        if (!nlen) continue;
        if (wcsstr(nm, L"+")) continue;                       /* 原版：含 '+' 跳过 */
        if (nlen >= 2 && wcsncmp(nm, L"金幣", 2) == 0) continue;   /* 金幣 */
        if (nlen >= 5 && lstrcmpW(nm + nlen - 5, L"(使用中)") == 0) continue;
        if (nlen >= 4 && lstrcmpW(nm + nlen - 4, L"(揮舞)") == 0) continue;
        {
            LRESULT idx = SendMessageW(combo, CB_GETCOUNT, 0, 0);
            SendMessageW(combo, CB_ADDSTRING, 0, (LPARAM)nm);
            (void)idx;
        }
    }
}

static void page_button(int page, int id)
{
    if (page == 1) {   /* 輔助：左 2006 字典，右 2007 配置清单 */
        HWND left = ctl(1, 2006), right = ctl(1, 2007);
        if (!left || !right) return;
        if (id == 2004) {                 /* 新增：左列表选中项 → 右列表（原版 10004ce0） */
            LRESULT sel = SendMessageW(left, LB_GETCURSEL, 0, 0);
            if (sel >= 0) {
                wchar_t txt[160];
                txt[0] = 0;
                SendMessageW(left, LB_GETTEXT, (WPARAM)sel, (LPARAM)txt);
                if (SendMessageW(right, LB_FINDSTRING, 0, (LPARAM)txt) < 0) {
                    LRESULT n = SendMessageW(right, LB_GETCOUNT, 0, 0);
                    SendMessageW(right, LB_INSERTSTRING, (WPARAM)n, (LPARAM)txt);
                }
            }
        } else if (id == 2005) {          /* 移除：右列表选中项 */
            LRESULT sel = SendMessageW(right, LB_GETCURSEL, 0, 0);
            if (sel >= 0) SendMessageW(right, LB_DELETESTRING, (WPARAM)sel, 0);
        } else if (id == 2024) {          /* 上移 */
            LRESULT sel = SendMessageW(right, LB_GETCURSEL, 0, 0);
            if (sel > 0) {
                wchar_t txt[160];
                txt[0] = 0;
                SendMessageW(right, LB_GETTEXT, (WPARAM)sel, (LPARAM)txt);
                SendMessageW(right, LB_DELETESTRING, (WPARAM)sel, 0);
                SendMessageW(right, LB_INSERTSTRING, (WPARAM)(sel - 1), (LPARAM)txt);
                SendMessageW(right, LB_SETCURSEL, (WPARAM)(sel - 1), 0);
            }
        } else if (id == 2026) {          /* 下移 */
            LRESULT sel = SendMessageW(right, LB_GETCURSEL, 0, 0);
            LRESULT cnt = SendMessageW(right, LB_GETCOUNT, 0, 0);
            if (sel >= 0 && sel < cnt - 1) {
                wchar_t txt[160];
                txt[0] = 0;
                SendMessageW(right, LB_GETTEXT, (WPARAM)sel, (LPARAM)txt);
                SendMessageW(right, LB_DELETESTRING, (WPARAM)sel, 0);
                SendMessageW(right, LB_INSERTSTRING, (WPARAM)(sel + 1), (LPARAM)txt);
                SendMessageW(right, LB_SETCURSEL, (WPARAM)(sel + 1), 0);
            }
        }
    } else if (page == 3) {   /* 刪物 */
        if (id == 2004) {                 /* 新增：combo 2003 文本 + 前缀 0,/1, → 列表末尾 */
            wchar_t txt[160], full[180];
            int k, cnt;
            txt[0] = 0;
            combo_get_text(ctl(3, 2003), txt, 160);
            trim_w(txt);
            if (!txt[0]) return;
            if (chk_get(ctl(3, 2008))) wsprintfW(full, L"0,%s", txt);
            else wsprintfW(full, L"1,%s", txt);
            cnt = (int)SendMessageW(ctl(3, 2006), LB_GETCOUNT, 0, 0);
            for (k = 0; k < cnt; ++k) {
                wchar_t it[160];
                it[0] = 0;
                SendMessageW(ctl(3, 2006), LB_GETTEXT, k, (LPARAM)it);
                if (lstrcmpW(it, full) == 0) return;   /* 已存在不重复加 */
            }
            SendMessageW(ctl(3, 2006), LB_INSERTSTRING, (WPARAM)cnt, (LPARAM)full);
        } else if (id == 2005) {          /* 移除 */
            HWND l = ctl(3, 2006);
            LRESULT sel = SendMessageW(l, LB_GETCURSEL, 0, 0);
            if (sel >= 0) SendMessageW(l, LB_DELETESTRING, (WPARAM)sel, 0);
        }
    } else if (page == 4) {   /* 喊話 */
        if (id == 2004) {                 /* 新增：edit 2002 文本 → 列表末尾（原版不清空） */
            wchar_t txt[200];
            txt[0] = 0;
            get_text(ctl(4, 2002), txt, 200);
            trim_w(txt);
            if (txt[0]) {
                LRESULT n = SendMessageW(ctl(4, 2006), LB_GETCOUNT, 0, 0);
                SendMessageW(ctl(4, 2006), LB_INSERTSTRING, (WPARAM)n, (LPARAM)txt);
            }
        } else if (id == 2005) {          /* 移除 */
            HWND l = ctl(4, 2006);
            LRESULT sel = SendMessageW(l, LB_GETCURSEL, 0, 0);
            if (sel >= 0) SendMessageW(l, LB_DELETESTRING, (WPARAM)sel, 0);
        }
    } else if (page == 5) {   /* 其他：仅 Option1/5/6/7 生效；Option2/3/4 原版处理函数为空 */
        int oi = -1;
        if (id == 2001) oi = 0;
        else if (id == 2016) oi = 4;
        else if (id == 2019) oi = 5;
        else if (id == 2022) oi = 6;
        if (oi >= 0) apply_other_option(oi, chk_get(ctl(5, id)));
    } else if (page == 6) {   /* 定時 */
        int k;
        for (k = 0; k < 6; ++k) {
            if (id == k_tm_rd[k]) {   /* 重計：计数清零并立刻执行该行动作（原版 10009c70..） */
                g_timer_cnt[k] = 0;
                if (g_cfg.timer_txt[k][0]) run_action(g_cfg.timer_txt[k]);
                return;
            }
            if (id == k_tm_chk[k]) {  /* 启用复选框：计数清零（原版 10009be0..） */
                g_timer_cnt[k] = 0;
                return;
            }
        }
    }
}

static INT_PTR CALLBACK page_dlgproc(HWND h, UINT msg, WPARAM wp, LPARAM lp)
{
    int page = (int)GetWindowLongPtrW(h, GWLP_USERDATA);
    switch (msg) {
    case WM_INITDIALOG:
        SetWindowLongPtrW(h, GWLP_USERDATA, lp);
        page = (int)lp;
        /* 原版各页 OnInitDialog 的 SetTimer */
        if (page == 0) SetTimer(h, 1, 100, NULL);      /* 喝水 100ms */
        else if (page == 1) SetTimer(h, 2, 1810, NULL);/* 輔助 1810ms */
        else if (page == 2) SetTimer(h, 3, 1830, NULL);/* 狀態 1830ms */
        else if (page == 3) SetTimer(h, 4, 2100, NULL);/* 刪物 2100ms */
        else if (page == 4) SetTimer(h, 5, (UINT)(g_talk_interval * 1000), NULL); /* 喊話 2000ms */
        else if (page == 6) SetTimer(h, 7, 1000, NULL);/* 定時 1000ms */
        return TRUE;
    case WM_TIMER:
        if (wp == 1 && page == 0) hp_tick();
        else if (wp == 2 && page == 1) aid_tick();
        else if (wp == 3 && page == 2) status_tick();
        else if (wp == 4 && page == 3) delete_tick();
        else if (wp == 5 && page == 4) talk_tick();
        else if (wp == 7 && page == 6) timer_tick();
        return TRUE;
    case WM_COMMAND: {
        int id = LOWORD(wp), code = HIWORD(wp);
        if (g_refreshing) return TRUE;
        if (code == BN_CLICKED) {
            page_button(page, id);
            ui_sync_to_cfg();
        } else if (code == CBN_DROPDOWN && page == 3 && id == 2003) {
            fill_delete_combo();
        } else if (code == CBN_SELCHANGE) {
            ui_sync_to_cfg();
        } else if (code == EN_CHANGE && page == 4 && id == 2011) {
            /* 喊話間隔：0→1，≥101→100，立即重設 timer 5（原版 10008080） */
            wchar_t b[32];
            int v;
            GetWindowTextW(GetDlgItem(h, 2011), b, 32);
            b[31] = 0;
            v = _wtoi(b);
            if (v == 0) { v = 1; SetWindowTextW(GetDlgItem(h, 2011), L"1"); }
            else if (v >= 101) { v = 100; SetWindowTextW(GetDlgItem(h, 2011), L"100"); }
            g_talk_interval = v;
            g_cfg.talk_int = v;
            KillTimer(h, 5);
            SetTimer(h, 5, (UINT)(v * 1000), NULL);
        } else if (code == EN_CHANGE) {
            ui_sync_to_cfg();
        }
        return TRUE;
    }
    case WM_CLOSE:
        return TRUE;
    case WM_ERASEBKGND: {
        HDC hdc = (HDC)wp; RECT rc;
        GetClientRect(h, &rc);
        FillRect(hdc, &rc, GetSysColorBrush(COLOR_BTNFACE));
        if (page >= 0 && page < 7 && g_page_erase[page] < 2) { g_page_erase[page]++; dbg_logf(L"page%d WM_ERASEBKGND #%d", page, g_page_erase[page]); }
        return 1;
    }
    case WM_PAINT: {
        PAINTSTRUCT ps; HDC hdc = BeginPaint(h, &ps);
        FillRect(hdc, &ps.rcPaint, GetSysColorBrush(COLOR_BTNFACE));
        EndPaint(h, &ps);
        if (page >= 0 && page < 7 && g_page_paint[page] < 2) { g_page_paint[page]++; dbg_logf(L"page%d WM_PAINT #%d", page, g_page_paint[page]); }
        return 1;
    }
    }
    return FALSE;
}

/* ================= 主对话框（原版 IDD 1000 + 7 页子对话框） ================= */
static const wchar_t *TAB_NAMES[7] = { L"喝水", L"輔助", L"狀態", L"刪物", L"喊話", L"其他", L"定時" };

static void show_page(int page)
{
    int i;
    if (page < 0 || page > 6) return;
    g_cur_page = page;
    for (i = 0; i < 7; ++i)
        if (g_page[i]) ShowWindow(g_page[i], i == page ? SW_SHOW : SW_HIDE);
}

static int test_bypass_state(void)
{
    wchar_t b[8];
    return GetEnvironmentVariableW(L"LHZ_TEST", b, 8) > 0;
}

/* 主定时器 10（100ms）：进游戏读档 + 应用补丁；离场清零/隐藏/保存（原版 100014a0） */
static void main_tick(void)
{
    int st = read_game_state();
    if (test_bypass_state()) st = 3;
    g_state = st;
    if (g_dlg && IsWindowVisible(g_dlg) && g_dlg_w0 > 0) {
        static int lastw, lasth;
        RECT r;
        GetWindowRect(g_dlg, &r);
        if ((r.right - r.left) != lastw || (r.bottom - r.top) != lasth) {
            lastw = r.right - r.left; lasth = r.bottom - r.top;
            dbg_logf(L"visible rect now %dx%d (init %dx%d)", lastw, lasth, g_dlg_w0, g_dlg_h0);
        }
    }
    if (st == 3) {
        if (!g_loaded) {
            detect_char_ini();
            g_exp_prev = 0;
            g_exp_acc = 0;
            cfg_load();
            g_loaded = 1;
            if (g_dlg) ui_refresh_from_cfg();
            dbg_logf(L"cfg loaded: %s", g_ini_path);
            chat_add_line(L"LinHelperZ-執行中", CHAT_TYPE_LHZ);   /* 原版 10001613 載入後寫一行 */
        }
    } else if (g_loaded) {
        int i;
        g_loaded = 0;
        g_last_hp_trigger = 0;
        g_talk_idx = 0;
        g_exp_prev = 0;
        g_exp_acc = 0;
        for (i = 0; i < 6; ++i) g_timer_cnt[i] = 0;
        if (g_dlg && IsWindowVisible(g_dlg)) {
            ui_sync_to_cfg();
            cfg_save();
            ShowWindow(g_dlg, SW_HIDE);
        }
        g_ini_path[0] = 0;
    }
}

/* 页面子对话框按客户区重排（原版 0x10001a00：10,30,rc.right-20,rc.bottom-40） */
static void layout_pages(int cw, int ch)
{
    int i;
    for (i = 0; i < 7; ++i)
        if (g_page[i])
            SetWindowPos(g_page[i], NULL, 10, 30, cw - 20, ch - 40,
                         SWP_NOZORDER | SWP_NOACTIVATE |
                         (i == g_cur_page ? SWP_SHOWWINDOW : SWP_HIDEWINDOW));
}

static INT_PTR CALLBACK main_dlgproc(HWND h, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_INITDIALOG: {
        RECT rc, wr;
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
        g_cur_page = 0;
        GetClientRect(h, &rc);
        layout_pages(rc.right, rc.bottom);
        GetWindowRect(h, &wr);
        g_dlg_w0 = wr.right - wr.left;
        g_dlg_h0 = wr.bottom - wr.top;
        dbg_logf(L"main init: client=%ldx%ld outer=%dx%d", rc.right, rc.bottom, g_dlg_w0, g_dlg_h0);
        /* 輔助页左列表 2006 = LinHelperZ.txt [AllState]（只填一次，LB_INSERTSTRING 保持原序） */
        list_fill_stride(ctl(1, 2006), &g_dict_state[0][0], sizeof(g_dict_state[0]), g_dict_state_n);
        ui_refresh_from_cfg();
        SetTimer(h, 10, 100, NULL);
        return TRUE;
    }
    case WM_NOTIFY: {
        LPNMHDR nh = (LPNMHDR)lp;
        if (nh && nh->idFrom == 2000 && nh->code == TCN_SELCHANGE) {
            int sel = (int)SendMessageW(g_tab, TCM_GETCURSEL, 0, 0);
            if (sel != g_cur_page && sel >= 0 && sel < 7) {
                ui_sync_to_cfg();
                show_page(sel);
            }
        }
        return TRUE;
    }
    case WM_ERASEBKGND: {
        HDC hdc = (HDC)wp; RECT rc;
        GetClientRect(h, &rc);
        FillRect(hdc, &rc, GetSysColorBrush(COLOR_BTNFACE));
        if (g_erase_main < 3) { g_erase_main++; dbg_logf(L"main WM_ERASEBKGND #%d", g_erase_main); }
        return 1;
    }
    case WM_PAINT: {
        PAINTSTRUCT ps; HDC hdc = BeginPaint(h, &ps);
        FillRect(hdc, &ps.rcPaint, GetSysColorBrush(COLOR_BTNFACE));
        EndPaint(h, &ps);
        if (g_paint_main < 3) { g_paint_main++; dbg_logf(L"main WM_PAINT #%d", g_paint_main); }
        return 1;
    }
    case WM_TIMER:
        if (wp == 10) main_tick();
        return TRUE;
    case WM_SIZE:
        if (wp != SIZE_MINIMIZED) {
            layout_pages(LOWORD(lp), HIWORD(lp));
            dbg_logf(L"WM_SIZE: %ux%u", LOWORD(lp), HIWORD(lp));
        }
        return TRUE;
    case WM_APP + 1:
        ui_refresh_from_cfg();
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

/* 原版主窗口模板的 class 字段是宽串 "LinHelperZ"（自定义类名），改为默认对话框类 0x0000 */
static unsigned char g_main_tmpl[sizeof(TMPL_MAIN)] __attribute__((aligned(4)));
static void build_main_default_class_template(void)
{
    int n = 0;
    memcpy(g_main_tmpl, TMPL_MAIN, 28);
    n = 28;
    g_main_tmpl[n++] = 0;
    g_main_tmpl[n++] = 0;
    memcpy(g_main_tmpl + n, TMPL_MAIN + 50, sizeof(TMPL_MAIN) - 50);
}

/* 与厂商一致：CDialog::Create(1000, 游戏窗口) —— owner = 游戏主窗口，普通弹出窗（无 TOPMOST/TOOLWINDOW） */
static void create_helper_window(void)
{
    DWORD err;
    HWND owner;
    if (g_dlg) return;
    build_main_default_class_template();
    owner = game_window();
    g_dlg = CreateDialogIndirectParamW(g_hinst, (LPCDLGTEMPLATEW)g_main_tmpl, owner, main_dlgproc, 0);
    err = GetLastError();
    if (!g_dlg) { dbg_logf(L"CreateDialog(TMPL_MAIN) FAILED err=%lu", err); return; }
    SetWindowTextW(g_dlg, L"LinHelperZ-執行中");
    dbg_logf(L"dialog created hwnd=%p owner=%p tab=%p pages=%p,%p,%p,%p,%p,%p,%p", g_dlg, owner, g_tab,
             g_page[0], g_page[1], g_page[2], g_page[3], g_page[4], g_page[5], g_page[6]);
}

static void host_set_mode(int m);
static void host_update_title(void);
/* 显示主窗：尺寸被系统改小时校正回模板尺寸 → 拉到 Z 序顶 → 强制整窗(含子控件)重绘，防草稿区残留/被遮 */
static void show_helper_window(void)
{
    if (g_host_mode != 0) { host_set_mode(g_host_mode); return; }
    RECT wr, cr;
    int w, h;
    if (g_dlg_w0 > 0) {
        GetWindowRect(g_dlg, &wr);
        w = wr.right - wr.left; h = wr.bottom - wr.top;
        if (w != g_dlg_w0 || h != g_dlg_h0) {
            dbg_logf(L"show: rect %dx%d != init %dx%d, restore", w, h, g_dlg_w0, g_dlg_h0);
            SetWindowPos(g_dlg, NULL, wr.left, wr.top, g_dlg_w0, g_dlg_h0, SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
    /* 置顶 + 分层(alpha=255)：强制 DWM 以合成方式绘于 DirectDraw/DXGI 翻转呈现面之上，
     * 否则游戏的翻转平面会盖住本窗客户区（只剩 DWM 绘的标题栏） */
    {
        LONG_PTR ex = GetWindowLongPtrW(g_dlg, GWL_EXSTYLE);
        if (!(ex & WS_EX_LAYERED)) {
            SetWindowLongPtrW(g_dlg, GWL_EXSTYLE, ex | WS_EX_LAYERED);
            SetLayeredWindowAttributes(g_dlg, 0, 255, LWA_ALPHA);
            dbg_logf(L"show: exstyle %08lx -> layered", (unsigned long)ex);
        }
    }
    ShowWindow(g_dlg, SW_SHOW);
    SetWindowPos(g_dlg, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
    RedrawWindow(g_dlg, NULL, NULL, RDW_ERASE | RDW_INVALIDATE | RDW_ALLCHILDREN | RDW_UPDATENOW | RDW_FRAME);
    GetWindowRect(g_dlg, &wr);
    GetClientRect(g_dlg, &cr);
    dbg_logf(L"toggle: shown visible=%d outer=%ldx%ld client=%ldx%ld", IsWindowVisible(g_dlg),
             wr.right - wr.left, wr.bottom - wr.top, cr.right, cr.bottom);
}

static void toggle_window(void)
{
    int st = read_game_state();
    int st_ok = (st == 3) || test_bypass_state();
    if (!g_dlg || !IsWindow(g_dlg)) {
        if (!st_ok) return;
        create_helper_window();
        if (!g_dlg) return;
        show_helper_window();
        return;
    }
    if (IsWindowVisible(g_dlg)) {
        ui_sync_to_cfg();
        cfg_save();
        SetWindowPos(g_dlg, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        ShowWindow(g_dlg, SW_HIDE);
        dbg_logf(L"toggle: hidden+saved");
    } else {
        if (!st_ok) return;
        ui_refresh_from_cfg();
        show_helper_window();
        dbg_logf(L"toggle: re-shown");
    }
}

/* ================= v11 诊断：主窗承载模式（F9 循环） ================= */
static LRESULT CALLBACK host_test_wndproc(HWND h, UINT m, WPARAM w, LPARAM l)
{
    return DefWindowProcW(h, m, w, l);
}

static DWORD WINAPI host_test_thread(LPVOID arg)
{
    MSG msg;
    (void)arg;
    g_test_thr = CreateWindowExW(0, L"LhzHostTest", L"LHZ-THR-TEST", WS_POPUP | WS_CAPTION | WS_SYSMENU,
                                 720, 150, 240, 180, NULL, NULL, g_hinst, NULL);
    if (g_test_evt) SetEvent(g_test_evt);
    while (GetMessageW(&msg, NULL, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    return 0;
}

/* 绿色测试窗：同线程 / 新线程各一个（用于判断"同进程窗口被游戏画面覆盖"是否与线程有关） */
static void host_ensure_test_windows(void)
{
    static int reg;
    HWND game = game_window();
    if (!reg) {
        WNDCLASSW wc;
        ZeroMemory(&wc, sizeof(wc));
        wc.lpfnWndProc = host_test_wndproc;
        wc.hInstance = g_hinst;
        wc.hbrBackground = CreateSolidBrush(RGB(0, 200, 0));
        wc.lpszClassName = L"LhzHostTest";
        RegisterClassW(&wc);
        reg = 1;
    }
    if (!g_test_same)
        g_test_same = CreateWindowExW(0, L"LhzHostTest", L"LHZ-SAME-TEST", WS_POPUP | WS_CAPTION | WS_SYSMENU,
                                      720, 150, 240, 180, game, NULL, g_hinst, NULL);
    if (!g_test_thr) {
        HANDLE th;
        g_test_evt = CreateEventW(NULL, TRUE, FALSE, NULL);
        th = CreateThread(NULL, 0, host_test_thread, NULL, 0, &g_test_thr_id);
        if (th) CloseHandle(th);
        if (g_test_evt) WaitForSingleObject(g_test_evt, 800);
    }
}

static void host_update_title(void)
{
    wchar_t t[64];
    wsprintfW(t, L"LinHelperZ-執行中 [m%d]", g_host_mode);
    if (g_dlg && IsWindow(g_dlg)) SetWindowTextW(g_dlg, t);
}

/* 0=owner+TOPMOST+LAYERED（现状） 1=游戏窗子窗 2=owner普通 3=无owner普通 4=新线程绿色测试窗 5=同线程绿色测试窗 */
static void host_set_mode(int m)
{
    const LONG_PTR ex0 = 0x00010101;
    LONG_PTR st, ex;
    HWND game = game_window();
    if (!g_dlg || !IsWindow(g_dlg)) { dbg_logf(L"host_set_mode(%d): no dlg", m); return; }
    g_host_mode = m;
    if (g_test_same && IsWindow(g_test_same)) ShowWindow(g_test_same, SW_HIDE);
    if (g_test_thr && IsWindow(g_test_thr)) ShowWindow(g_test_thr, SW_HIDE);
    /* 先复位到普通顶级弹窗 + owner=游戏窗 */
    st = GetWindowLongPtrW(g_dlg, GWL_STYLE);
    if (st & WS_CHILD) SetParent(g_dlg, NULL);
    SetWindowLongPtrW(g_dlg, GWL_HWNDPARENT, 0);
    SetWindowLongPtrW(g_dlg, GWL_STYLE, (st & ~WS_CHILD) | WS_POPUP | WS_CAPTION | WS_SYSMENU);
    SetWindowLongPtrW(g_dlg, GWL_EXSTYLE, ex0);
    SetWindowLongPtrW(g_dlg, GWL_HWNDPARENT, (LONG_PTR)game);
    switch (m) {
    case 0:
        SetWindowLongPtrW(g_dlg, GWL_EXSTYLE, ex0 | WS_EX_LAYERED);
        SetLayeredWindowAttributes(g_dlg, 0, 255, LWA_ALPHA);
        ShowWindow(g_dlg, SW_SHOW);
        SetWindowPos(g_dlg, HWND_TOPMOST, 283, 277, 305, 326, SWP_SHOWWINDOW | SWP_NOACTIVATE);
        break;
    case 1:
        SetWindowLongPtrW(g_dlg, GWL_HWNDPARENT, 0);
        SetWindowLongPtrW(g_dlg, GWL_STYLE, (GetWindowLongPtrW(g_dlg, GWL_STYLE) & ~WS_POPUP) | WS_CHILD);
        SetParent(g_dlg, game);
        SetWindowPos(g_dlg, HWND_TOP, 60, 60, 305, 326, SWP_SHOWWINDOW | SWP_FRAMECHANGED);
        break;
    case 2:
        ShowWindow(g_dlg, SW_SHOW);
        SetWindowPos(g_dlg, HWND_NOTOPMOST, 283, 277, 305, 326, SWP_SHOWWINDOW | SWP_NOACTIVATE);
        break;
    case 3:
        SetWindowLongPtrW(g_dlg, GWL_HWNDPARENT, 0);
        ShowWindow(g_dlg, SW_SHOW);
        SetWindowPos(g_dlg, NULL, 283, 277, 305, 326, SWP_NOZORDER | SWP_SHOWWINDOW);
        break;
    case 4:
        host_ensure_test_windows();
        if (g_test_thr) ShowWindow(g_test_thr, SW_SHOW);
        break;
    case 5:
        host_ensure_test_windows();
        if (g_test_same) ShowWindow(g_test_same, SW_SHOW);
        break;
    }
    host_update_title();
    InvalidateRect(g_dlg, NULL, TRUE);
    UpdateWindow(g_dlg);
    RedrawWindow(g_dlg, NULL, NULL, RDW_ERASE | RDW_INVALIDATE | RDW_ALLCHILDREN | RDW_UPDATENOW | RDW_FRAME);
    st = GetWindowLongPtrW(g_dlg, GWL_STYLE);
    ex = GetWindowLongPtrW(g_dlg, GWL_EXSTYLE);
    dbg_logf(L"host mode -> %d style=%08lx ex=%08lx parent=%p owner=%p vis=%d", m,
             (unsigned long)st, (unsigned long)ex, GetParent(g_dlg), GetWindow(g_dlg, GW_OWNER), IsWindowVisible(g_dlg));
}

/* ================= 键盘钩子 ================= */
static int hotkey_dispatch(int i)
{
    int st = read_game_state();
    if (g_loaded && (st == 3 || test_bypass_state()) && g_cfg.hk_en[i] && g_cfg.hk[i][0]) {
        run_action(g_cfg.hk[i]);
        return 1;
    }
    return 0;
}

#ifdef LHZ_TEST_VERIFY
/* 验证构建专用导出：宿主同线程直接触发（沙箱里游戏以高完整性运行会锁定前台，注入输入不可靠） */
__declspec(dllexport) void lhz_test_toggle(void) { toggle_window(); }
__declspec(dllexport) int lhz_test_hotkey(int i) { return (i >= 0 && i < 4) ? hotkey_dispatch(i) : 0; }
__declspec(dllexport) void lhz_test_mode(int m) { host_set_mode(m); }
#endif

static LRESULT CALLBACK kb_proc(int code, WPARAM wp, LPARAM lp)
{
    if (code == HC_ACTION && lp != 0) {
        if (((lp >> 16) & 0x8000) == 0) {
            int vk = (int)wp;
            if (vk == VK_HOME) {
                toggle_window();
            } else if (vk >= VK_F1 && vk <= VK_F4) {
                if (hotkey_dispatch(vk - VK_F1)) return 1; /* 原版命中時吞掉 */
            } else if (vk == VK_F9) {
                if (g_dlg && IsWindow(g_dlg)) host_set_mode((g_host_mode + 1) % 6);
            }
        }
    }
    return CallNextHookEx(g_hook, code, wp, lp);
}

/* 空导出：与厂商 login.dll 导出表同名（ordinal 1 = "fn"） */
__declspec(dllexport) void fn(void) {}

/* ================= 登录协议钩子（明文帐号/密码 → L1J 登录包） ================= */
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

    for (i = 0; i < 13 && acct_src[i] != 0; ++i) acct[i] = (char)acct_src[i];
    acct[i] = 0;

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

    ((send_fn)(ULONG_PTR)ADDR_SEND_PACKET)("cssddddddd", 0x39, acct, pwd, ip, 0, d0, d1, d2, d3, 0x1F);
}

static void install_login_hook(void)
{
    static const unsigned char orig[5] = { 0x6A, 0x38, 0x6A, 0x00, 0x8D };
    unsigned char *p = (unsigned char *)(ULONG_PTR)ADDR_LOGIN_HOOK_SITE;
    DWORD old;
    if (IsBadReadPtr(p, 5)) return;
    if (memcmp(p, orig, 5) != 0) return;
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
#ifdef LHZ_TEST_VERIFY
        {
            wchar_t sb[32];
            if (GetEnvironmentVariableW(L"LHZ_SHIFT", sb, 32) > 0) g_addr_shift = (unsigned)wcstoul(sb, NULL, 0);
        }
#endif
        g_cast_fn = (void *)(ULONG_PTR)ADDR_CAST_SKILL;
        g_hinst = hinst;
        g_self = (HMODULE)hinst;
        DisableThreadLibraryCalls(hinst);
        init_dirs();
        {
            INITCOMMONCONTROLSEX icc;
            icc.dwSize = sizeof(icc);
            icc.dwICC = ICC_TAB_CLASSES | ICC_STANDARD_CLASSES | ICC_LISTVIEW_CLASSES | ICC_BAR_CLASSES;
            InitCommonControlsEx(&icc);
        }
        dbg_logf(L"DllMain attach tid=%lu dir=%s", GetCurrentThreadId(), g_dir);
#ifdef LHZ_TEST_VERIFY
        if (g_addr_shift == 0)
#endif
        install_login_hook();
        InitializeCriticalSection(&g_cs);
        cfg_defaults();
        dict_load_all();
        g_hook = SetWindowsHookExW(WH_KEYBOARD, kb_proc, hinst, GetCurrentThreadId());
    } else if (reason == DLL_PROCESS_DETACH) {
        if (g_hook) { UnhookWindowsHookEx(g_hook); g_hook = NULL; }
        DeleteCriticalSection(&g_cs);
    }
    return TRUE;
}
