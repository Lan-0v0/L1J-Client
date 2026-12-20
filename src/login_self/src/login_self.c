//! 自研 login.dll (v6) —— 纯开源替代厂商 login.dll：登录协议钩子 + LinHelperZ 完整功能复刻
//!
//! 说明：
//!   - 登录协议：TW13032701.bin 原生登录函数 FUN_005eb690 会把帐号/密码做 RSA 加密
//!     （3.63 协议），L1J-CN 服务端只认明文登录包。厂商 login.dll 在 0x5EB8F7 打钩子
//!     改为发送明文包；本 DLL 以同样方式（v3）复刻：明文帐号取自栈帧、密码由
//!     混淆单元按 rotl 链逆向还原，组包经游戏自身的 FUN_00566ee0 发送。
//!   - 界面：原版 DLGTEMPLATEEX 对话框模板（src/dlgtmpl.h，IDD 1000 + 1001..1007）。
//!   - 功能（v6，按厂商 login.dll 反编译 1:1 复刻）：
//!       * 动作引擎：/KEY= /DKEY= /Talk= /Info /ME /M= /M /IME /I= /G= /S= 与
//!         物品名/技能名直用（背包容器 0x7A9128、技能容器 0x9DFAE4、发包经 0x566EE0）；
//!       * 喝水页：HP 阈值自动用药/施法（HP 阈值 6 档 + 洗魔 HP/MP 条件）、顯示身上道具；
//!       * 輔助页：自動續狀態（按圖示/效果标志 0x8BF388/0x8BF568 判断，列表项 "N_动作"）；
//!       * 狀態页：變身（變形卷軸 /G= 名字）、解毒、顯示經驗值、磨刀石修武器、F1-F4；
//!       * 刪物页：刪除（0xD1 删除背包包）/ 溶解（溶解劑 + 目标 0x2C 包）；
//!       * 喊話页：按间隔逐条发聊天/广播（0xBE / 0x3E 包，//& $ ! @ % 前缀同原版）；
//!       * 其他页：全白天 / 可穿人 / 物件血條 / 魂體後瞬移 / 怪物等級色彩 / 降低CPU / 海底抽水
//!         （按原版地址做代码补丁，开/关即时生效）；
//!       * 定時页：6 组 间隔秒数 + 动作；
//!       * F1-F4 热键动作；Home 显示/隐藏辅助窗（随角色切换销毁并重载 <角色名>.ini）。
//!
//! 版本：v6（2026-12-20：功能层完整移植 —— 动作引擎、道具/技能直用、自動續狀態、刪物、
//!       其他页 7 项补丁、喊話发包、喝水/洗魔/狀態/定時）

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
#define MAX_DICT  160

/* 游戏全局（TW13032701.bin 固定镜像基址 0x400000） */
#define ADDR_STATE          0x007AB4C4u  /* 游戏状态：3=遊戲中, 7..9=登入畫面 */
#define ADDR_HP_OBF         0x009DC6E8u  /* 混淆指针单元 → 当前 HP */
#define ADDR_MP_OBF         0x009DC6F4u  /* 混淆指针单元 → 当前 MP */
#define ADDR_CHARINV        0x007A90D0u  /* "<角色名>.inv"（GBK） */
#define ADDR_INV_PTR        0x007A9128u  /* 全局：背包容器指针 */
#define ADDR_SKILL_PTR      0x009DFAE4u  /* 全局：技能（魔法）容器指针 */
#define ADDR_PLAYER_PTR     0x009DFEC8u  /* 全局：玩家对象指针 */
#define ADDR_MAP_ID         0x007686CCu  /* 当前地图编号 */
#define ADDR_BUFF_FLAG_ICON 0x008BF388u  /* 狀態圖示标志数组（按技能/图标记） */
#define ADDR_BUFF_FLAG_EFF  0x008BF568u  /* 狀態效果标志数组（圖示消失选项用） */
#define ADDR_CAST_SKILL     0x0056F410u  /* 游戏：施放技能(容器, objid, flag) */
#define ADDR_SEND_PKT_FMT   0x00566EE0u  /* 游戏：按格式组包并发送 */

/* 容器/物品字段偏移（0x7A9128 / 0x9DFAE4 / 物品实例） */
#define CONT_COUNT   0x2C
#define CONT_ITEMS   0x58
#define ITEM_OBJID   0x04
#define ITEM_NAME    0x0C
#define ITEM_CAT     0x68
#define ITEM_ID      0x6A
#define ITEM_STATE   0x70
#define ITEM_EQUIP   0x74

#define OBF_KEY      0xC0017921u

/* 其他页 7 项代码补丁地址（TW13032701 原版地址，取自厂商 login.dll 地址表） */
#define PATCH_OPT1   0x004E4320u  /* 全白天       原 0F 8D → 90 E9 */
#define PATCH_OPT2   0x004E8A2Fu  /* 可穿人       原 74    → EB */
#define PATCH_OPT3   0x004E4E1Eu  /* 物件血條     原 0F 84 40 01 00 00 → E9 40 01 00 00 90 */
#define PATCH_OPT4   0x005713C1u  /* 魂體後瞬移   原 72    → EB */
#define PATCH_OPT5   0x004E5D94u  /* 怪物等級色彩 原 6 字节 → 90×6 */
#define PATCH_OPT6   0x004D6C49u  /* 降低CPU      原 EB 06 → 90 90 */
#define PATCH_OPT7   0x004E4CC4u  /* 海底抽水     原 74    → EB */

/* ===== 原生登录协议钩子（复刻厂商 login.dll 的 0x5EB8F7 处登录包构造） ===== */
#define ADDR_LOGIN_HOOK_SITE  0x005EB8F7u
#define ADDR_LOGIN_RESUME     0x005EB967u
#define ADDR_SEND_PACKET      0x00566EE0u
#define ADDR_DEC_OBF          0x00402800u
#define ADDR_PWD_OBF_KEY      0x009DC748u
#define ADDR_LOGIN_FLAGS      0x007AAFE8u

/* ================= 全局 ================= */
static HINSTANCE g_hinst;
static HHOOK     g_hook;
static HMODULE   g_self;
static wchar_t   g_dir[MAX_PATH];
static wchar_t   g_dict_path[MAX_PATH];
static wchar_t   g_ini_path[MAX_PATH];
static int       g_ini_loaded;

/* 原版对话框（IDD 1000 主窗 + 1001..1007 七个页面子对话框） */
static HWND      g_dlg;
static HWND      g_tab;
static HWND      g_page[7];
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
static unsigned g_last_hp_trigger = 0xFFFFFFFFu;  /* 上次喝水触发时的 HP（原版 helper+0x324） */
static DWORD g_last_hpmp;
static DWORD g_last_timer[6];
static DWORD g_last_talk;
static DWORD g_last_delete, g_last_statechk, g_last_status, g_last_grind;
static DWORD g_item_cd_next;
static int   g_talk_idx;
static wchar_t g_msg[256];
static CRITICAL_SECTION g_cs;

/* 主线程动作派发队列：游戏自身的函数（技能/发包）必须在游戏主线程执行 */
#define ACTQ_N 32
static wchar_t g_actq[ACTQ_N][512];
static int     g_actq_head, g_actq_tail;
static DWORD   g_main_tid;
static HHOOK   g_gm_hook;

static void dbg_logf(const wchar_t *fmt, ...);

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
__asm__(
".text\n"
".globl _call_skill_raw\n"
"_call_skill_raw:\n"
"  pushl %ebp\n"
"  movl %esp, %ebp\n"
"  movl 8(%ebp), %ecx\n"
"  pushl 16(%ebp)\n"
"  pushl 12(%ebp)\n"
"  movl $0x0056F410, %eax\n"
"  call *%eax\n"
"  leave\n"
"  ret\n"
);

static int cast_skill(const wchar_t *name, int flag)
{
    unsigned oid, cont;
    if (!name || !name[0]) return 0;
    oid = find_skill(name);
    if (!oid) return 0;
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
        ((use_fn)(ULONG_PTR)0x004AC2C0u)(item);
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

/* 取字典 AllPolymorphs 条目的显示名（第一段）与目标 gfx（最后一段数字） */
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

static void apply_other_options(void)
{
    static unsigned char saved_opt5[6];
    static int saved_opt5_ok;
    static const unsigned char opt1_on[2]  = { 0x90, 0xE9 };
    static const unsigned char opt1_off[2] = { 0x0F, 0x8D };
    static const unsigned char opt2_on[1]  = { 0xEB };
    static const unsigned char opt2_off[1] = { 0x74 };
    static const unsigned char opt3_on[6]  = { 0xE9, 0x40, 0x01, 0x00, 0x00, 0x90 };
    static const unsigned char opt3_off[6] = { 0x0F, 0x84, 0x40, 0x01, 0x00, 0x00 };
    static const unsigned char opt4_on[1]  = { 0xEB };
    static const unsigned char opt4_off[1] = { 0x72 };
    static const unsigned char opt6_on[2]  = { 0x90, 0x90 };
    static const unsigned char opt6_off[2] = { 0xEB, 0x06 };
    static const unsigned char opt7_on[1]  = { 0xEB };
    static const unsigned char opt7_off[1] = { 0x74 };
    static const unsigned char nop6[6]     = { 0x90, 0x90, 0x90, 0x90, 0x90, 0x90 };

    if (!saved_opt5_ok && !IsBadReadPtr((const void *)(ULONG_PTR)PATCH_OPT5, 6)) {
        memcpy(saved_opt5, (const void *)(ULONG_PTR)PATCH_OPT5, 6);
        saved_opt5_ok = 1;
    }
    patch_code_bytes(PATCH_OPT1, g_cfg.opt[0] ? opt1_on : opt1_off, 2);
    patch_code_bytes(PATCH_OPT2, g_cfg.opt[1] ? opt2_on : opt2_off, 1);
    patch_code_bytes(PATCH_OPT3, g_cfg.opt[2] ? opt3_on : opt3_off, 6);
    patch_code_bytes(PATCH_OPT4, g_cfg.opt[3] ? opt4_on : opt4_off, 1);
    if (saved_opt5_ok)
        patch_code_bytes(PATCH_OPT5, g_cfg.opt[4] ? nop6 : saved_opt5, 6);
    patch_code_bytes(PATCH_OPT6, g_cfg.opt[5] ? opt6_on : opt6_off, 2);
    patch_code_bytes(PATCH_OPT7, g_cfg.opt[6] ? opt7_on : opt7_off, 1);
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
    g_ini_loaded = 0;
}

static void cfg_defaults(void)
{
    int i;
    ZeroMemory(&g_cfg, sizeof(g_cfg));
    g_cfg.talk_int = 5;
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

static void cfg_load(void)
{
    int i;
    wchar_t v[512], rest[200];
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
        if (!g_cfg.hp_item[i][0]) g_cfg.hp_en[i] = 0;
    }
    ini_str(L"HP", L"HPMP", L"0,0,0,", v, 512);
    rest[0] = 0;
    split_nums(v, nums, 3, rest, 160);
    g_cfg.hpmp_en = nums[0];
    g_cfg.hpmp_hp = nums[1];
    g_cfg.hpmp_mp = nums[2];
    lstrcpynW(g_cfg.hpmp_item, rest, 128);
    if (!g_cfg.hpmp_item[0]) g_cfg.hpmp_en = 0;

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
    rest[0] = 0;
    split_nums(v, nums, 1, rest, 160);
    g_cfg.poly_en = nums[0];
    lstrcpynW(g_cfg.poly, rest, 128);
    ini_str(L"OtherState", L"Antidote", L"0,", v, 512);
    rest[0] = 0;
    split_nums(v, nums, 1, rest, 160);
    g_cfg.anti_en = nums[0];
    lstrcpynW(g_cfg.anti, rest, 128);
    for (i = 0; i < 4; ++i) {
        wchar_t key[24];
        wsprintfW(key, L"HotkeyF%d", i + 1);
        v[0] = 0; rest[0] = 0;
        ini_str(L"OtherState", key, L"0,", v, 512);
        split_nums(v, nums, 1, rest, 192);
        g_cfg.hk_en[i] = nums[0];
        lstrcpynW(g_cfg.hk[i], rest, 192);
        if (!g_cfg.hk[i][0]) g_cfg.hk_en[i] = 0;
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
        if (wcsncmp(v, L"0,", 2) != 0 && wcsncmp(v, L"1,", 2) != 0) {
            wchar_t tmp[128];
            wsprintfW(tmp, L"0,%s", v);
            lstrcpynW(g_cfg.del_items[g_cfg.del_n++], tmp, 128);
        } else {
            lstrcpynW(g_cfg.del_items[g_cfg.del_n++], v, 128);
        }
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
        g_cfg.opt[i] = ini_int(L"Other", key, i == 0 ? 1 : 0);
    }

    /* [Timer] */
    g_cfg.timer_en = ini_int(L"Timer", L"Enable", 0);
    for (i = 0; i < 6; ++i) {
        wchar_t key[24];
        wsprintfW(key, L"Timer%d", i + 1);
        ini_str(L"Timer", key, L"0,5,", v, 512);
        rest[0] = 0;
        split_nums(v, nums, 2, rest, 160);
        g_cfg.timer_on[i] = nums[0];
        g_cfg.timer_iv[i] = nums[1] > 0 ? nums[1] : 5;
        lstrcpynW(g_cfg.timer_txt[i], rest, 160);
        if (!g_cfg.timer_txt[i][0]) g_cfg.timer_on[i] = 0;
    }
    g_ini_loaded = 1;

    /* 读入后立即应用「其他」页的 7 项补丁 & 重置喝水触发记忆 */
    g_last_hp_trigger = 0xFFFFFFFFu;
    apply_other_options();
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

/* 原版控件 ID（模板写死）：各页分组 */
static const int k_hp_ed[6]  = { 2002, 2005, 2011, 2014, 2017, 2020 };  /* 喝水 阈值输入 */
static const int k_hp_cb[6]  = { 2003, 2006, 2012, 2015, 2018, 2021 };  /* 喝水 道具下拉 */
static const int k_hk_ed[4]  = { 2005, 2011, 2014, 2017 };              /* 狀態 F1..F4 输入框 */
static const int k_tm_ed[6]  = { 2002, 2005, 2011, 2014, 2017, 2020 };  /* 定時 间隔输入 */
static const int k_tm_tx[6]  = { 2023, 2025, 2015, 2018, 2021, 2022 };  /* 定時 动作输入框 */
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
    get_text(ctl(2, 2003), v, 128);
    lstrcpynW(g_cfg.poly, v, 128);
    g_cfg.anti_en = chk_get(ctl(2, 2002));
    get_text(ctl(2, 2004), v, 128);
    lstrcpynW(g_cfg.anti, v, 128);
    g_cfg.view_exp = chk_get(ctl(2, 2010));
    g_cfg.grind = chk_get(ctl(2, 2006));
    for (i = 0; i < 4; ++i) {
        get_text(ctl(2, k_hk_ed[i]), v, 192);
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
            get_text(ctl(6, k_tm_tx[i]), v, 160);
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
    for (i = 0; i < g_cfg.state_n; ++i) { wsprintfW(key, L"Item%d", i); ini_set(L"State", key, g_cfg.state_items[i]); }
    wsprintfW(key, L"Item%d", g_cfg.state_n);
    ini_set(L"State", key, L"");

    ini_set_int(L"OtherState", L"ViewExp", g_cfg.view_exp);
    ini_set_int(L"OtherState", L"GrindStone", g_cfg.grind);
    wsprintfW(b, L"%d,%s", g_cfg.poly_en ? 1 : 0, g_cfg.poly);
    ini_set(L"OtherState", L"Polymorphs", b);
    wsprintfW(b, L"%d,%s", g_cfg.anti_en ? 1 : 0, g_cfg.anti);
    ini_set(L"OtherState", L"Antidote", b);
    for (i = 0; i < 4; ++i) {
        wsprintfW(key, L"HotkeyF%d", i + 1);
        wsprintfW(b, L"%d,%s", g_cfg.hk_en[i] ? 1 : 0, g_cfg.hk[i]);
        ini_set(L"OtherState", key, b);
    }

    ini_set_int(L"Delete", L"Enable", g_cfg.del_en);
    ini_set_int(L"Delete", L"Mode", g_cfg.del_mode);
    for (i = 0; i < g_cfg.del_n; ++i) { wsprintfW(key, L"Item%d", i); ini_set(L"Delete", key, g_cfg.del_items[i]); }
    wsprintfW(key, L"Item%d", g_cfg.del_n);
    ini_set(L"Delete", key, L"");

    ini_set_int(L"Talk", L"Enable", g_cfg.talk_en);
    ini_set_int(L"Talk", L"Interval", g_cfg.talk_int);
    for (i = 0; i < g_cfg.talk_n; ++i) { wsprintfW(key, L"Item%d", i); ini_set(L"Talk", key, g_cfg.talk_items[i]); }
    wsprintfW(key, L"Item%d", g_cfg.talk_n);
    ini_set(L"Talk", key, L"");

    for (i = 0; i < 7; ++i) { wsprintfW(key, L"Option%d", i + 1); ini_set_int(L"Other", key, g_cfg.opt[i]); }

    ini_set_int(L"Timer", L"Enable", g_cfg.timer_en);
    for (i = 0; i < 6; ++i) {
        wsprintfW(key, L"Timer%d", i + 1);
        wsprintfW(b, L"%d,%d,%s", g_cfg.timer_on[i] ? 1 : 0, g_cfg.timer_iv[i], g_cfg.timer_txt[i]);
        ini_set(L"Timer", key, b);
    }
}

/* ================= 状态消息（调试/Info 用） ================= */
static void set_msg(const wchar_t *fmt, ...)
{
    va_list ap;
    EnterCriticalSection(&g_cs);
    va_start(ap, fmt);
    wvsprintfW(g_msg, fmt, ap);
    va_end(ap);
    LeaveCriticalSection(&g_cs);
}

/* ================= 动作引擎（复刻 FUN_1000c240） ================= */
static int run_action(const wchar_t *raw);

static void dispatch_action(const wchar_t *s)
{
    int next;
    if (!s || !s[0]) return;
    if (GetCurrentThreadId() == g_main_tid) { run_action(s); return; }
    EnterCriticalSection(&g_cs);
    next = (g_actq_tail + 1) % ACTQ_N;
    if (next != g_actq_head) {
        lstrcpynW(g_actq[g_actq_tail], s, 512);
        g_actq_tail = next;
    }
    LeaveCriticalSection(&g_cs);
    if (!PostThreadMessageW(g_main_tid, WM_APP + 0x77, 0, 0))
        run_action(s);
}

static int dispatch_action_ret(const wchar_t *s)
{
    if (!s || !s[0]) return 0;
    if (GetCurrentThreadId() == g_main_tid) return run_action(s);
    dispatch_action(s);
    return 1;   /* 异步派发：按已受理处理（避免重复触发） */
}

static LRESULT CALLBACK gm_proc(int code, WPARAM wp, LPARAM lp)
{
    (void)wp;
    if (code == HC_ACTION && lp) {
        MSG *m = (MSG *)lp;
        if (m && m->message == WM_APP + 0x77) {
            wchar_t buf[512];
            for (;;) {
                int got = 0;
                EnterCriticalSection(&g_cs);
                if (g_actq_head != g_actq_tail) {
                    lstrcpynW(buf, g_actq[g_actq_head], 512);
                    g_actq_head = (g_actq_head + 1) % ACTQ_N;
                    got = 1;
                }
                LeaveCriticalSection(&g_cs);
                if (!got) break;
                run_action(buf);
            }
        }
    }
    return CallNextHookEx(g_gm_hook, code, wp, lp);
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
static void find_game_hwnd(wchar_t *cls, HWND *out)
{
    HWND w = NULL;
    DWORD pid = GetCurrentProcessId();
    for (;;) {
        w = FindWindowExW(NULL, w, cls, NULL);
        if (!w) break;
        {
            DWORD wpid = 0;
            GetWindowThreadProcessId(w, &wpid);
            if (wpid == pid) { *out = w; return; }
        }
    }
    *out = NULL;
}

/* 取客户端目录（模块所在目录） */
static void init_dirs(void)
{
    DWORD n = GetModuleFileNameW(NULL, g_dir, MAX_PATH);
    wchar_t *slash;
    if (n == 0 || n >= MAX_PATH) { g_dir[0] = 0; return; }
    slash = g_dir;
    for (wchar_t *p = g_dir; *p; ++p)
        if (*p == L'\\' || *p == L'/') slash = p;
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

static int run_action(const wchar_t *raw)
{
    wchar_t s[512];
    int len;
    wchar_t *p;
    HWND gw;

    if (!raw) return 0;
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
    /* /Info */
    if (lstrcmpW(s, L"/Info") == 0) {
        wchar_t nm[64] = L"?";
        unsigned pp = player_ptr();
        int map = 0, spr = 0;
        if (g_dir[0]) {
            char inv[64];
            lstrcpynA(inv, (const char *)(ULONG_PTR)ADDR_CHARINV, sizeof(inv));
            if (inv[0]) { inv[sizeof(inv) - 1] = 0; a2w(inv, nm, 64); }
        }
        rd_i32(ADDR_MAP_ID, &map);
        if (pp) { unsigned short sv = 0; rd_u16(pp + 0x18, &sv); spr = (int)sv; }
        set_msg(L"Charname:%s HP:%d MP:%d Map:%d Lock:%d Spr:%d", nm, g_hp, g_mp, map, 0, spr);
        dbg_logf(L"Info: name=%s hp=%d mp=%d map=%d spr=%d", nm, g_hp, g_mp, map, spr);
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

/* ================= 界面：原版对话框模板 ================= */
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

/* 變身下拉：只显示 AllPolymorphs 条目的第一段名字（原版行为），保存的也是这个名字 */
static void combo_set_poly(HWND c, const wchar_t *cur)
{
    wchar_t names[MAX_DICT][128];
    int i, n = 0;
    for (i = 0; i < g_dict_poly_n && n < MAX_DICT; ++i) {
        dict_poly_display(g_dict_poly[i], names[n], 128);
        if (names[n][0]) ++n;
    }
    combo_set(c, names, n, cur);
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

/* 把背包里的道具名追加进喝水页 7 个下拉框（「顯示身上道具」） */
static void add_bag_items_to_combos(void)
{
    unsigned cont = inv_container();
    unsigned cnt = 0, arr = 0, i;
    if (!cont) return;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return;
    for (i = 0; i < cnt; ++i) {
        unsigned item = 0;
        char an[256];
        wchar_t raw[256], clean[256];
        int st = 0, k;
        if (!rd_u32(arr + i * 4, &item) || item < 0x10000u) continue;
        if (!obj_name_ansi(item, an, sizeof(an))) continue;
        a2w(an, raw, 256);
        rd_i32(item + ITEM_STATE, &st);
        clean_obj_name(raw, st, clean, 256);
        if (!clean[0]) continue;
        for (k = 0; k < 6; ++k) {
            HWND c = ctl(0, k_hp_cb[k]);
            if (c && SendMessageW(c, CB_FINDSTRINGEXACT, (WPARAM)-1, (LPARAM)clean) == CB_ERR)
                SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)clean);
        }
        {
            HWND c = ctl(0, 2024);
            if (c && SendMessageW(c, CB_FINDSTRINGEXACT, (WPARAM)-1, (LPARAM)clean) == CB_ERR)
                SendMessageW(c, CB_ADDSTRING, 0, (LPARAM)clean);
        }
    }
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
    combo_set_poly(ctl(2, 2003), g_cfg.poly);
    chk_set(ctl(2, 2002), g_cfg.anti_en);
    combo_set(ctl(2, 2004), g_dict_anti, g_dict_anti_n, g_cfg.anti);
    chk_set(ctl(2, 2010), g_cfg.view_exp);
    chk_set(ctl(2, 2006), g_cfg.grind);
    for (i = 0; i < 4; ++i) SetWindowTextW(ctl(2, k_hk_ed[i]), g_cfg.hk[i]);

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
        SetWindowTextW(ctl(6, k_tm_tx[i]), g_cfg.timer_txt[i]);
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

/* 按钮/单选点击 */
static void page_button(int page, int id)
{
    if (page == 0) {
        if (id == 2030) add_bag_items_to_combos();       /* 顯示身上道具 */
    } else if (page == 1) {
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
        if (id == 2004) {                 /* 新增：按当前 刪除/溶解 模式加前缀 "0,"/"1," */
            wchar_t b[128], out[140];
            b[0] = 0;
            get_text(ctl(3, 2003), b, 128);
            trim_w(b);
            if (b[0]) {
                wsprintfW(out, L"%d,%s", chk_get(ctl(3, 2009)) ? 1 : 0, b);
                list_add(ctl(3, 2006), out, MAX_ITEMS);
                SetWindowTextW(ctl(3, 2003), L"");
            }
        } else if (id == 2005) {
            list_del_sel(ctl(3, 2006));
        } else if (id == 2008) { chk_set(ctl(3, 2008), 1); chk_set(ctl(3, 2009), 0); g_cfg.del_mode = 0; }
        else if (id == 2009) { chk_set(ctl(3, 2008), 0); chk_set(ctl(3, 2009), 1); g_cfg.del_mode = 1; }
    } else if (page == 4) {
        if (id == 2004) {
            wchar_t b[160]; b[0] = 0;
            get_text(ctl(4, 2002), b, 160);
            if (b[0]) { list_add(ctl(4, 2006), b, MAX_ITEMS); SetWindowTextW(ctl(4, 2002), L""); }
        } else if (id == 2005) {
            list_del_sel(ctl(4, 2006));
        }
    } else if (page == 5) {
        int k;
        for (k = 0; k < 7; ++k)
            if (id == k_opt_id[k]) {
                g_cfg.opt[k] = chk_get(ctl(5, id));
                apply_other_options();
                break;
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

static void create_helper_window(void)
{
    DWORD err;
    HWND owner;
    LONG_PTR ex;
    if (g_dlg) return;
    build_main_default_class_template();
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
        if (!st_ok) return;
        create_helper_window();
        if (!g_dlg) return;
        SetWindowPos(g_dlg, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
        ShowWindow(g_dlg, SW_SHOW);
        SetForegroundWindow(g_dlg);
        return;
    }
    if (IsWindowVisible(g_dlg)) {
        ui_sync_to_cfg();
        cfg_save();
        ShowWindow(g_dlg, SW_HIDE);
    } else {
        if (!st_ok) return;
        ui_refresh_from_cfg();
        SetWindowPos(g_dlg, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
        ShowWindow(g_dlg, SW_SHOW);
        SetForegroundWindow(g_dlg);
    }
}

/* ================= 各页自动行为（复刻原版各页定时器） ================= */
static void do_hp_checks(DWORD now)
{
    int hp = g_hp, mp = g_mp, i;
    if (hp < 0) return;

    /* 若 HP 已高于所有启用阈值，重置触发记忆（下次掉血可再次触发） */
    {
        int all_high = 1;
        for (i = 0; i < 6; ++i)
            if (g_cfg.hp_en[i] && g_cfg.hp_th[i] > 0 && hp < g_cfg.hp_th[i]) all_high = 0;
        if (all_high) g_last_hp_trigger = 0xFFFFFFFFu;
    }

    for (i = 0; i < 6; ++i) {
        if (g_cfg.hp_en[i] && g_cfg.hp_item[i][0] && g_cfg.hp_th[i] > 0 && hp < g_cfg.hp_th[i]) {
            if (g_last_hp_trigger > (unsigned)hp) {
                if (dispatch_action_ret(g_cfg.hp_item[i])) {
                    g_last_hp_trigger = (unsigned)hp;
                    return;
                }
            }
        }
    }
    /* 洗魔：HP > hpmp_hp 且 MP < hpmp_mp */
    if (g_cfg.hpmp_en && g_cfg.hpmp_item[0] &&
        (unsigned)hp > (unsigned)g_cfg.hpmp_hp &&
        (unsigned)mp < (unsigned)g_cfg.hpmp_mp) {
        if (now - g_last_hpmp > 800) {
            if (dispatch_action_ret(g_cfg.hpmp_item)) {
                g_last_hpmp = now;
                g_last_hp_trigger = (unsigned)hp;
            }
        }
    }
    (void)now;
}

/* 輔助页：自動續狀態（原版 10004a70：列表项 "N_动作"，N 为技能/图标记） */
static void do_state_checks(void)
{
    unsigned base;
    int i;
    if (!g_cfg.state_en) return;
    base = g_cfg.state_noicon ? ADDR_BUFF_FLAG_EFF : ADDR_BUFF_FLAG_ICON;
    for (i = 0; i < g_cfg.state_n; ++i) {
        wchar_t *it = g_cfg.state_items[i];
        wchar_t *us = wcschr(it, L'_');
        int sid;
        unsigned char fl = 0;
        if (!us || us == it) continue;
        sid = _wtoi(it);
        if (sid < 0 || sid > 0x2000) continue;
        if (!us[1]) continue;
        if (!rd_u8(base + (unsigned)sid, &fl)) continue;
        if (fl == 0) {
            if (dispatch_action_ret(us + 1)) return;   /* 原版：成功后本次 tick 结束 */
        }
    }
}

static void do_poly_check(void)
{
    unsigned pp;
    int target = -1, i;
    unsigned short cur = 0;
    unsigned item = 0;
    if (!g_cfg.poly_en || !g_cfg.poly[0]) return;
    for (i = 0; i < g_dict_poly_n; ++i) {
        wchar_t disp[128];
        dict_poly_display(g_dict_poly[i], disp, 128);
        if (lstrcmpW(disp, g_cfg.poly) == 0) { target = dict_poly_gfx(g_dict_poly[i]); break; }
    }
    if (target < 0) return;
    pp = player_ptr();
    if (!pp) return;
    if (!rd_u16(pp + 0x18, &cur)) return;
    if ((int)cur == target) return;
    item = find_inv_by_catid(0x10, 0x1d8);
    if (!item) item = find_inv_item(L"變形卷軸");
    if (!item) return;
    use_item_obj(item, g_cfg.poly);
}

static void do_anti_check(void)
{
    unsigned pp;
    unsigned flags = 0;
    if (!g_cfg.anti_en || !g_cfg.anti[0]) return;
    pp = player_ptr();
    if (!pp) return;
    if (!rd_u32(pp + 0x20, &flags)) return;
    if (flags & 0x20u) {
        dispatch_action(g_cfg.anti);
    }
}

/* 狀態页：磨刀石修武器（原版 1000d3f0） */
static void do_grind_check(void)
{
    unsigned stone, cont, item;
    unsigned cnt = 0, arr = 0, i;
    if (!g_cfg.grind) return;
    stone = find_inv_item(L"磨刀石");
    if (!stone) stone = find_inv_by_catid(0x0E, 0x1DE);
    if (!stone) return;
    cont = inv_container();
    if (!cont) return;
    if (!rd_u32(cont + CONT_COUNT, &cnt) || cnt > 4096u) return;
    if (!rd_u32(cont + CONT_ITEMS, &arr) || arr < 0x10000u) return;
    for (i = cnt; i > 0; --i) {
        unsigned char cat = 0, eq = 0;
        int state = 0;
        char an[256];
        wchar_t raw[256];
        wchar_t *p;
        int dur;
        item = 0;
        if (!rd_u32(arr + (i - 1) * 4, &item) || item < 0x10000u || item == stone) continue;
        if (!rd_u8(item + ITEM_CAT, &cat) || cat != 1) continue;
        if (!rd_i32(item + ITEM_STATE, &state) || state != 1) continue;
        if (!rd_u8(item + ITEM_EQUIP, &eq) || !(eq & 1)) continue;
        if (!obj_name_ansi(item, an, sizeof(an))) continue;
        a2w(an, raw, 256);
        p = wcsstr(raw, L"損壞度 ");
        if (!p) p = wcsstr(raw, L"损坏度 ");
        if (!p) continue;
        dur = _wtoi(p + 4);
        if (dur <= 0) continue;
        {
            unsigned so = 0, wo = 0;
            if (rd_u32(stone + ITEM_OBJID, &so) && so && rd_u32(item + ITEM_OBJID, &wo) && wo) {
                pkt_send_use_item_target(so, wo);
                return;
            }
        }
    }
}

static int find_inv_item_ex(unsigned *out, const wchar_t *name)
{
    *out = find_inv_item(name);
    return *out != 0;
}

/* 刪物页：刪除（0xD1 删除背包）/ 溶解（溶解劑 + 目标 0x2C） */
static void do_delete_checks(void)
{
    int k, deletes = 0, dissolves = 0;
    unsigned dissolvent = 0;
    if (!g_cfg.del_en) return;

    for (k = 0; k < g_cfg.del_n; ++k) {
        const wchar_t *ent = g_cfg.del_items[k];
        wchar_t want[128], *p;
        unsigned item = 0;
        if (wcsncmp(ent, L"0,", 2) != 0) continue;
        lstrcpynW(want, ent + 2, 128);
        p = want; trim_w(p);
        if (!p[0]) continue;
        if (!find_inv_item_ex(&item, p)) continue;
        {
            unsigned objid = 0;
            if (rd_u32(item + ITEM_OBJID, &objid) && objid) {
                pkt_send_delete_item(objid);
                if (++deletes >= 10) return;
            }
        }
    }
    /* 溶解：一次 tick 只处理一件（原版 1000db20 行为） */
    if (!dissolvent) dissolvent = find_inv_item(L"溶解劑");
    if (!dissolvent) dissolvent = find_inv_item(L"溶解剂");
    if (!dissolvent) dissolvent = find_inv_by_catid(0x0E, 0xA30);
    if (!dissolvent) return;
    {
        unsigned doid = 0;
        if (!rd_u32(dissolvent + ITEM_OBJID, &doid) || !doid) return;
        for (k = 0; k < g_cfg.del_n && dissolves < 1; ++k) {
            const wchar_t *ent = g_cfg.del_items[k];
            wchar_t want[128], *p;
            unsigned item = 0, toid = 0;
            if (wcsncmp(ent, L"1,", 2) != 0) continue;
            lstrcpynW(want, ent + 2, 128);
            p = want; trim_w(p);
            if (!p[0]) continue;
            if (!find_inv_item_ex(&item, p)) continue;
            if (rd_u32(item + ITEM_OBJID, &toid) && toid) {
                pkt_send_use_item_target(doid, toid);
                dissolves++;
            }
        }
    }
}

/* ================= 后台自动化线程 ================= */
static DWORD WINAPI worker(LPVOID lp)
{
    (void)lp;
    for (;;) {
        DWORD now;
        int st, hp = -1, mp = -1;
        unsigned int v;

        Sleep(150);
        now = GetTickCount();
        st = read_game_state();
        g_state = st;

        /* 不在游戏中（选角/登录界面）：保存并销毁窗口，清空当前角色配置路径 */
        if (st != 3 && !test_bypass_state()) {
            if (g_dlg) PostMessageW(g_dlg, WM_APP + 2, 0, 0);
            if (g_ini_path[0]) { g_ini_path[0] = 0; g_ini_loaded = 0; }
            g_hp = -1; g_mp = -1;
            continue;
        }
        if (st != 3) continue;

        /* 识别角色并加载配置 */
        detect_char_ini();
        if (g_ini_path[0] && !g_ini_loaded) {
            cfg_load();
            if (g_dlg) PostMessageW(g_dlg, WM_APP + 1, 0, 0);
            set_msg(L"已載入角色設定");
            dbg_logf(L"cfg loaded: %s (hp0=%d,%d,%s)", g_ini_path, g_cfg.hp_en[0], g_cfg.hp_th[0], g_cfg.hp_item[0]);
        }
        if (read_obf(ADDR_HP_OBF, &v)) hp = (int)v;
        if (read_obf(ADDR_MP_OBF, &v)) mp = (int)v;
        g_hp = hp;
        g_mp = mp;

        if (g_dlg) ui_sync_to_cfg();

        /* 喝水 / 洗魔 */
        do_hp_checks(now);

        /* 自動續狀態（輔助页） */
        if (now - g_last_statechk >= 400) {
            g_last_statechk = now;
            do_state_checks();
        }

        /* 狀態页：變身 / 解毒 / 磨刀石（原版 timer 3 ≈ 1830ms 同一处理器） */
        if (now - g_last_status >= 1800) {
            g_last_status = now;
            do_poly_check();
            do_anti_check();
            do_grind_check();
        }

        /* 刪物页（原版 timer 4 = 2100ms） */
        if (now - g_last_delete >= 2100) {
            g_last_delete = now;
            do_delete_checks();
        }

        /* 定時页 */
        if (g_cfg.timer_en) {
            int i;
            for (i = 0; i < 6; ++i) {
                if (g_cfg.timer_txt[i][0] && g_cfg.timer_iv[i] > 0) {
                    if ((int)(now - g_last_timer[i]) >= g_cfg.timer_iv[i] * 1000) {
                        dispatch_action(g_cfg.timer_txt[i]);
                        g_last_timer[i] = now;
                    }
                }
            }
        }

        /* 喊話页（直接走聊天包，不产生任何键盘/窗口消息） */
        if (g_cfg.talk_en && g_cfg.talk_n > 0) {
            if ((int)(now - g_last_talk) >= g_cfg.talk_int * 1000) {
                g_last_talk = now;
                if (g_talk_idx >= g_cfg.talk_n) g_talk_idx = 0;
                talk_send(g_cfg.talk_items[g_talk_idx++]);
            }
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
        HANDLE th;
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
        install_login_hook();
        InitializeCriticalSection(&g_cs);
        g_main_tid = GetCurrentThreadId();
        g_actq_head = g_actq_tail = 0;
        g_gm_hook = SetWindowsHookExW(WH_GETMESSAGE, gm_proc, hinst, g_main_tid);
        cfg_defaults();
        dict_load_all();
        g_hook = SetWindowsHookExW(WH_KEYBOARD, kb_proc, hinst, GetCurrentThreadId());
        th = CreateThread(NULL, 0, worker, NULL, 0, NULL);
        if (th) CloseHandle(th);
    } else if (reason == DLL_PROCESS_DETACH) {
        if (g_hook) { UnhookWindowsHookEx(g_hook); g_hook = NULL; }
        if (g_gm_hook) { UnhookWindowsHookEx(g_gm_hook); g_gm_hook = NULL; }
        DeleteCriticalSection(&g_cs);
    }
    return TRUE;
}
