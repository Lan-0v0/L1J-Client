/*
 * autolock.c — 客户端侧自动攻击锁定（可编译 C 实现）
 *
 * 原理（已对照 src/game/ 反编译与 TW13032701.bin 反汇编确认）：
 *   1. 原版客户端本来就是"按住左键 = 持续攻击"：
 *        WM_LBUTTONDOWN(0x201) -> FUN_004e94b0/004e9e10 置全局 DAT_008c4404=1，
 *        FUN_004e8b90 用鼠标所指对象设置 DAT_009dfec4；
 *        FUN_00590f10 在 DAT_008c4404!=0 时把 FUN_005907a0 排进 50ms 队列；
 *        FUN_005907a0 每拍检查目标/锁存位，按客户端原生动画攻速调用
 *        FUN_00590760 发送 C_Attack(0x44) / C_AttackBow(0xF7)，再自排队。
 *        WM_LBUTTONUP(0x202) 正常情况下把 DAT_008c4404 清 0 → 攻击停止；
 *        原版"拖到聊天窗松手继续打"的技巧就是抬手时没清掉它。
 *   2. 本模块只做三件事（不改任何攻速/距离/发包逻辑）：
 *        a) 鼠标抬起清 0 的两个指令点改为调用本模块的汇编桩：
 *           自动锁定开启且当前目标有效时保留 DAT_008c4404=1；
 *        b) FUN_00592900 内部"按住拖动时按光标重选目标"的唯一调用点
 *           改为调用本模块守卫：锁定期间忽略鼠标漂移导致的改选/走位；
 *        c) FUN_005907a0 入口的 0x402800 调用改为本模块包装：
 *           在动作空闲时（原函数返回 <=0）维护锁定状态，目标存活就保持锁存位=1。
 *   3. 解除：开关关、点地面(目标清 0)、目标死亡/失效、打开对话/UI、
 *      玩家坐标变化（走位/传送）、玩家死亡/切图时，自动清锁存位与锁定状态。
 *
 * 编译期不依赖任何 libc / 全局变量：所有状态都在固定 VA 的状态块里。
 */
#include "l1j_client.h"

typedef int (__attribute__((fastcall)) *fn_dec_value_t)(void *ctx);
typedef int (__attribute__((cdecl)) *fn_select_target_t)(int x, int y);
typedef u8  (__attribute__((cdecl)) *fn_is_action_busy_t)(int flag);

#define EVENT_NONE        0u
#define EVENT_ENGAGE      1u
#define EVENT_SWITCH      2u
#define EVENT_TARGET_BAD  3u
#define EVENT_DISABLED    4u
#define EVENT_MOVED       5u
#define EVENT_UI_BLOCKED  6u

static int al_target_valid(u32 t)
{
    u32 self;
    if (t == 0u) {
        return 0;
    }
    self = L1J_R32(L1J_G_SELF);
    if (self == 0u || t == self) {
        return 0;
    }
    /* 与 FUN_005907a0 的守卫完全一致：+0x58 != 0 或 +0x14 == 8(死亡) 视为无效目标 */
    if (L1J_R8(t + L1J_OBJ_FLAG58) != 0u) {
        return 0;
    }
    if (L1J_R8(t + L1J_OBJ_ACTION) == 8u) {
        return 0;
    }
    return 1;
}

static int al_ui_blocked(void)
{
    fn_is_action_busy_t fn;
    if (L1J_R8(L1J_G_SCENE_BLOCK_FLAG) != 0u) {
        return 1;
    }
    fn = (fn_is_action_busy_t)L1J_FN_IS_ACTION_BUSY;
    if (fn(0x18) != 0u) {
        return 1;
    }
    return 0;
}

static void al_release(u32 event)
{
    L1J_AL(L1J_AL_OFF_ENGAGED) = 0u;
    L1J_AL(L1J_AL_OFF_LOCKED_TARGET) = 0u;
    L1J_AL(L1J_AL_OFF_LOCKED_OBJID) = 0u;
    L1J_AL(L1J_AL_OFF_RELEASE_COUNT) = L1J_AL(L1J_AL_OFF_RELEASE_COUNT) + 1u;
    L1J_AL(L1J_AL_OFF_LAST_EVENT) = event;
    L1J_W8(L1J_G_ATTACK_LATCH, 0u);
}

/* 自动锁定主逻辑：只在 FUN_005907a0 的 0x402800 返回 <=0（动作空闲）时调用 */
static void al_tick_logic(void)
{
    u32 enabled;
    u32 target;
    u32 self;
    u32 px, py;

    L1J_AL(L1J_AL_OFF_TICK_COUNT) = L1J_AL(L1J_AL_OFF_TICK_COUNT) + 1u;

    enabled = L1J_AL(L1J_AL_OFF_ENABLED);
    if (enabled == 0u) {
        if (L1J_AL(L1J_AL_OFF_ENGAGED) != 0u) {
            al_release(EVENT_DISABLED);
        }
        return;
    }

    target = L1J_R32(L1J_G_ATTACK_TARGET);
    self = L1J_R32(L1J_G_SELF);

    if (target == 0u || self == 0u) {
        if (L1J_AL(L1J_AL_OFF_ENGAGED) != 0u) {
            al_release(EVENT_TARGET_BAD);
        }
        return;
    }
    if (!al_target_valid(target)) {
        if (L1J_AL(L1J_AL_OFF_ENGAGED) != 0u) {
            al_release(EVENT_TARGET_BAD);
        }
        return;
    }
    if (al_ui_blocked()) {
        if (L1J_AL(L1J_AL_OFF_ENGAGED) != 0u) {
            al_release(EVENT_UI_BLOCKED);
        }
        return;
    }

    px = L1J_R32(self + L1J_OBJ_X);
    py = L1J_R32(self + L1J_OBJ_Y);

    if (L1J_AL(L1J_AL_OFF_ENGAGED) == 0u) {
        /* 首次锁定：记录目标与锁定瞬间玩家坐标 */
        L1J_AL(L1J_AL_OFF_LOCK_X) = px;
        L1J_AL(L1J_AL_OFF_LOCK_Y) = py;
        L1J_AL(L1J_AL_OFF_LOCKED_TARGET) = target;
        L1J_AL(L1J_AL_OFF_LOCKED_OBJID) = L1J_R32(target + L1J_OBJ_OBJID);
        L1J_AL(L1J_AL_OFF_ENGAGED) = 1u;
        L1J_AL(L1J_AL_OFF_LAST_EVENT) = EVENT_ENGAGE;
    } else {
        /* 玩家坐标变化（走位/传送）→ 解除 */
        if (px != L1J_AL(L1J_AL_OFF_LOCK_X) || py != L1J_AL(L1J_AL_OFF_LOCK_Y)) {
            al_release(EVENT_MOVED);
            return;
        }
        /* 玩家主动点击另一只怪 → 切换锁定目标 */
        if (L1J_AL(L1J_AL_OFF_LOCKED_TARGET) != target) {
            L1J_AL(L1J_AL_OFF_LOCKED_TARGET) = target;
            L1J_AL(L1J_AL_OFF_LOCKED_OBJID) = L1J_R32(target + L1J_OBJ_OBJID);
            L1J_AL(L1J_AL_OFF_LAST_EVENT) = EVENT_SWITCH;
        }
    }

    /* 维持原生"按住左键"锁存位，让 FUN_005907a0 继续按原生攻速出刀 */
    L1J_W8(L1J_G_ATTACK_LATCH, 1u);
}

/* 供 FUN_00592900 中鼠标拖动重选目标的调用点（0x592A6A）调用：
 * 锁定生效期间忽略光标漂移重选，保持当前目标与可攻击标记；
 * 未锁定时完全走原函数。 */
int __attribute__((cdecl)) l1j_autolock_reselect_guard(int x, int y)
{
    fn_select_target_t orig;
    if (L1J_AL(L1J_AL_OFF_ENABLED) != 0u &&
        L1J_AL(L1J_AL_OFF_ENGAGED) != 0u &&
        al_target_valid(L1J_R32(L1J_G_ATTACK_TARGET))) {
        L1J_W8(L1J_G_TARGET_ATTACKABLE, 1u);
        return 1;
    }
    orig = (fn_select_target_t)L1J_FN_SELECT_TARGET;
    return orig(x, y);
}

/* 供 0x202(WM_LBUTTONUP) 中两处 "mov byte [0x8c4404],0" 的汇编桩调用：
 * 返回 1 = 保留锁存位（自动锁定开且目标有效），0 = 按原逻辑清 0。 */
int __attribute__((cdecl)) l1j_autolock_mouseup_should_keep(void)
{
    if (L1J_AL(L1J_AL_OFF_ENABLED) == 0u) {
        return 0;
    }
    return al_target_valid(L1J_R32(L1J_G_ATTACK_TARGET));
}

/* 替换 FUN_005907a0 入口的 call 0x402800：
 * 原样调用原函数并返回其结果；当结果 <=0（动作空闲，原函数会继续往下执行）时
 * 同步维护自动锁定状态（设置锁存位/解除）。 */
int __attribute__((fastcall)) l1j_autolock_tick_hook(void *ctx)
{
    fn_dec_value_t orig;
    int r;
    orig = (fn_dec_value_t)L1J_FN_DEC_VALUE;
    r = orig(ctx);
    if (r <= 0) {
        al_tick_logic();
    }
    return r;
}
