/*
 * l1j_client.h — 客户端 C 模块公共定义（TW13032701.bin 基址/全局/原生函数）
 *
 * 本工程编译出的代码直接放进 TW13032701.bin 扩展区（VA 0xCBF000 起，
 * 状态块 0xCBF000..0xCBF0FF，代码从 0xCBF100 起），因此代码内的地址
 * 都是客户端镜像里的绝对 VA（ImageBase 0x400000）。
 *
 * 所有地址/字段偏移均来自 L1J-Client-src/src/game/ 的反编译源码与
 * TW13032701.bin 实机反汇编核对（见注释）。
 */
#ifndef L1J_CLIENT_H
#define L1J_CLIENT_H

#include "l1j_autolock_state.h"

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

#define L1J_IMAGE_BASE            0x00400000u

/* 离线测试构建可定义 L1J_ADDR_SHIFT 把全部游戏地址整体平移到测试宿主映射区；
 * 正式构建 L1J_ADDR_SHIFT=0（默认），地址即真实客户端绝对 VA。 */
#ifndef L1J_ADDR_SHIFT
#define L1J_ADDR_SHIFT            0u
#endif
#define L1J_A(a)                  ((u32)(a) + (u32)L1J_ADDR_SHIFT)

/* ---- 全局变量（绝对 VA） ---- */
/* 攻击锁存位：左键按下时置 1，抬起清 0；"按住左键持续攻击"与拖到聊天窗松手技巧都靠它 */
#define L1J_G_ATTACK_LATCH        L1J_A(0x008C4404u)   /* u8  */
/* 当前攻击目标对象指针（FUN_004e8b90 设置；0=无目标） */
#define L1J_G_ATTACK_TARGET       L1J_A(0x009DFEC4u)   /* ptr */
/* 玩家自身对象指针 */
#define L1J_G_SELF                L1J_A(0x009DFEC8u)   /* ptr */
/* 鼠标悬停/点选到的对象指针 */
#define L1J_G_MOUSE_OBJECT        L1J_A(0x008BF300u)   /* ptr */
/* 目标可选/可攻击标记（FUN_004e8b90 末尾写出 al） */
#define L1J_G_TARGET_ATTACKABLE   L1J_A(0x007AB4BFu)   /* u8  */
/* 场景/UI 状态（FUN_005907a0 守卫：非 0 时停止攻击） */
#define L1J_G_SCENE_BLOCK_FLAG    L1J_A(0x007AADBAu)   /* u8  */

/* 玩家对象字段偏移（与本客户端反编译源码一致） */
#define L1J_OBJ_OBJID             0x0Cu
#define L1J_OBJ_ACTION            0x14u  /* 8 = 死亡 */
#define L1J_OBJ_X                 0x34u  /* 原版坐标：2*x - 0x8000 */
#define L1J_OBJ_Y                 0x38u
#define L1J_OBJ_FLAG58            0x58u  /* 非 0 时 FUN_005907a0 停止攻击 */

/* ---- 原生函数（绝对 VA） ---- */
/* 0x402800：混淆取值函数（this=ecx；读 [ecx]^key 索引表），FUN_005907a0 入口调用；
 *        返回 >0 时该 tick 直接 return。*/
#define L1J_FN_DEC_VALUE          L1J_A(0x00402800u)
/* 0x4e8b90：按屏幕坐标(2 个 cdecl 栈参)重选目标，返回 al=可攻击标记 */
#define L1J_FN_SELECT_TARGET      L1J_A(0x004E8B90u)
/* 0x4c7090：动作/状态查询（cdecl int，返回 1=非空闲状态） */
#define L1J_FN_IS_ACTION_BUSY     L1J_A(0x004C7090u)

/* ---- 共享状态块访问宏 ---- */
#define L1J_AL(off)               (*(volatile u32 *)(L1J_A(L1J_AUTOLOCK_STATE_VA) + (off)))
#define L1J_AL8(off)              (*(volatile u8  *)(L1J_A(L1J_AUTOLOCK_STATE_VA) + (off)))

/* ---- 直接内存访问宏 ---- */
#define L1J_R8(a)                 (*(volatile u8  *)(u32)(a))
#define L1J_R32(a)                (*(volatile u32 *)(u32)(a))
#define L1J_W8(a, v)              (*(volatile u8  *)(u32)(a) = (u8)(v))
#define L1J_W32(a, v)             (*(volatile u32 *)(u32)(a) = (u32)(v))

#endif /* L1J_CLIENT_H */
