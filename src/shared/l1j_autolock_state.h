/*
 * l1j_autolock_state.h — 客户端自动攻击锁定状态块（client_c 与 login_self 共享契约）
 *
 * 状态块固定放在 TW13032701.bin 扩展区的起始处（VA 0xCBF000，RWX）：
 *   login_self (login.dll) 负责读写 enabled（LinHelperZ 复选框），
 *   client_c (编译进客户端扩展区的原生代码) 负责维护其余字段与攻击锁存。
 *
 * 任何布局变更都必须同步：
 *   - src/client_c/include/l1j_client.h
 *   - src/client_c/build.py / tools/client_autolock/apply_client_autolock_patch.py
 *   - src/login_self/src/login_self.c (L1J_AUTOLOCK_STATE_VA / offsets)
 */
#ifndef L1J_AUTOLOCK_STATE_H
#define L1J_AUTOLOCK_STATE_H

#define L1J_AUTOLOCK_STATE_VA     0x00CBF000u
#define L1J_AUTOLOCK_MAGIC        0x4C4B4155u /* 'U' 'A' 'K' 'L' little-endian = UAKL */

#define L1J_AL_OFF_MAGIC          0x00u
#define L1J_AL_OFF_ENABLED        0x04u  /* login.dll 写入：0=关 1=开 */
#define L1J_AL_OFF_ENGAGED        0x08u  /* client: 当前已锁住目标（0/1） */
#define L1J_AL_OFF_LOCKED_TARGET  0x0Cu  /* 目标对象指针 */
#define L1J_AL_OFF_LOCKED_OBJID   0x10u  /* 目标 objid */
#define L1J_AL_OFF_LOCK_X         0x14u  /* 锁定瞬间玩家坐标 +0x34 */
#define L1J_AL_OFF_LOCK_Y         0x18u  /* 锁定瞬间玩家坐标 +0x38 */
#define L1J_AL_OFF_TICK_COUNT     0x1Cu  /* 进入 tick 逻辑次数（诊断） */
#define L1J_AL_OFF_RELEASE_COUNT  0x20u  /* 解除次数（诊断） */
#define L1J_AL_OFF_LAST_EVENT     0x24u  /* 最近事件码（诊断） */
#define L1J_AL_SIZE               0x100u

#endif /* L1J_AUTOLOCK_STATE_H */
