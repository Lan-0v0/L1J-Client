/*
 * autolock_host.c — 自动锁定 C 模块离线行为测试宿主（32 位，独立于游戏）
 *
 * 做法：用 VirtualAlloc 在低地址 0x400000..0xCD0000 映射一块"假游戏镜像"，
 * 在真实游戏 VA 上放最小函数桩（0x402800 / 0x4E8B90 / 0x4C7090）与全局单元，
 * 再把 build.py 产出的 autolock.bin 原样放到 0xCBF100，直接调用导出的函数，
 * 逐场景断言状态机。用于在不动真实客户端的情况下验证 C 代码逻辑。
 */
#include <windows.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>

#define TEST_SHIFT    0x20000000u
#define SH(a)         ((uint32_t)(a) + TEST_SHIFT)
#define G_BASE        TEST_SHIFT
#define G_SIZE        0x01000000u  /* 0x20000000..0x21000000 */
#define CODE_VA       SH(0x00CBF100u)
#define STATE_VA      SH(0x00CBF000u)
#define CELL_RET      SH(0x00800000u)  /* 假 0x402800 返回值 */
#define CELL_BUSY     SH(0x00800004u)  /* 假 0x4C7090 返回值 */
#define CELL_SELRET   SH(0x00800008u)  /* 假 0x4E8B90 返回值 */

#define R8(a)  (*(volatile uint8_t *)(uintptr_t)(a))
#define W8(a,v) (*(volatile uint8_t *)(uintptr_t)(a) = (uint8_t)(v))
#define R32(a) (*(volatile uint32_t *)(uintptr_t)(a))
#define W32(a,v) (*(volatile uint32_t *)(uintptr_t)(a) = (uint32_t)(v))

typedef int (__attribute__((cdecl)) *fn_void_t)(void);
typedef int (__attribute__((cdecl)) *fn_xy_t)(int, int);
typedef int (__attribute__((fastcall)) *fn_ctx_t)(void *);

static int g_fail = 0;
static void check(int cond, const char *what)
{
    printf("  [%s] %s\n", cond ? "PASS" : "FAIL", what);
    if (!cond) g_fail++;
}

static void put_code(uint32_t va, const unsigned char *code, int n)
{
    memcpy((void *)(uintptr_t)va, code, (size_t)n);
    FlushInstructionCache(GetCurrentProcess(), (void *)(uintptr_t)va, (size_t)n);
}

static void setup_fake_game(const char *blob_path)
{
    void *mem = VirtualAlloc((void *)(uintptr_t)G_BASE, G_SIZE, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    if (!mem) { printf("VirtualAlloc(%x) failed %lu\n", G_BASE, GetLastError()); exit(2); }
    /* 0x+402800 fastcall(ctx): mov eax,[CELL_RET]; ret */
    put_code(SH(0x00402800u), (const unsigned char *)"\xA1\x00\x00\x80\x20\xC3", 6);
    /* 0x4E8B90 cdecl(x,y): mov eax,[CELL_SELRET]; ret */
    put_code(SH(0x004E8B90u), (const unsigned char *)"\xA1\x08\x00\x80\x20\xC3", 6);
    /* 0x4C7090 cdecl(flag): mov eax,[CELL_BUSY]; ret */
    put_code(SH(0x004C7090u), (const unsigned char *)"\xA1\x04\x00\x80\x20\xC3", 6);

    FILE *f = fopen(blob_path, "rb");
    if (!f) { printf("open blob failed: %s\n", blob_path); exit(2); }
    unsigned char buf[0x2000];
    size_t n = fread(buf, 1, sizeof(buf), f);
    fclose(f);
    if (n == 0 || n > 0x1F00) { printf("blob size bad %zu\n", n); exit(2); }
    memcpy((void *)(uintptr_t)CODE_VA, buf, n);
    FlushInstructionCache(GetCurrentProcess(), (void *)(uintptr_t)CODE_VA, n);

    /* 状态块初始 magic */
    W32(STATE_VA + 0x00, 0x4C4B4155u);
    W32(STATE_VA + 0x04, 0u);
    W32(STATE_VA + 0x08, 0u);
}

static uint32_t make_target(uint32_t objid, int dead, int flag58)
{
    /* 用假镜像内空闲区域当目标对象（每场景一个地址） */
    static uint32_t next = SH(0x00A00000u);
    uint32_t t = next; next += 0x100;
    memset((void *)(uintptr_t)t, 0, 0x100);
    W32(t + 0x0C, objid);
    W8(t + 0x14, dead ? 8 : 0);
    W8(t + 0x58, flag58 ? 1 : 0);
    return t;
}

int main(int argc, char **argv)
{
    const char *blob = argc > 1 ? argv[1] : "autolock.bin";
    setup_fake_game(blob);

    fn_xy_t reselect = (fn_xy_t)CODE_VA;                 /* 0xCBF100 */
    fn_void_t mouseup_keep = (fn_void_t)SH(0x00CBF170u);     /* l1j_autolock_mouseup_should_keep (cdecl 无参) */
    fn_ctx_t tick = (fn_ctx_t)SH(0x00CBF1B0u);               /* fastcall */

    uint32_t self = make_target(0, 0, 0);
    uint32_t tgt = make_target(1001, 0, 0);
    W32(SH(0x009DFEC8u), self);  /* self */
    W32(SH(0x009DFEC4u), 0);     /* target */
    W8(SH(0x008C4404u), 0);      /* latch */

    printf("== case 1: disabled\n");
    W32(CELL_RET, 0); W32(CELL_BUSY, 0); W32(CELL_SELRET, 77);
    W32(STATE_VA + 0x04, 0);
    W32(SH(0x009DFEC4u), tgt);
    check(mouseup_keep() == 0, "mouseup_keep=0 when disabled");
    check(tick((void *)0x9DC844u) == 0, "tick returns orig value 0");
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "disabled: no latch/state change");
    check(reselect(11, 22) == 77, "reselect calls original when disabled");

    printf("== case 2: enable + valid target engage\n");
    W32(STATE_VA + 0x04, 1);
    W8(SH(0x008C4404u), 0);
    check(mouseup_keep() == 1, "mouseup_keep=1 when enabled+valid target");
    W32(SH(0x007AB4BFu), 0);
    check(reselect(11, 22) == 77, "reselect goes original before engaged");
    W8(SH(0x007AB4BFu), 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 1, "tick sets latch=1");
    check(R32(STATE_VA + 0x08) == 1, "engaged=1");
    check(R32(STATE_VA + 0x0C) == tgt, "locked_target saved");
    check(R32(STATE_VA + 0x10) == 1001, "locked_objid saved");
    check(R32(STATE_VA + 0x14) == R32(self + 0x34) && R32(STATE_VA + 0x18) == R32(self + 0x38), "lock coords saved");

    printf("== case 3: reselect guard while engaged\n");
    W8(SH(0x007AB4BFu), 0);
    check(reselect(11, 22) == 1 && R8(SH(0x007AB4BFu)) == 1, "reselect blocked, attackable flag restored");

    printf("== case 4: busy orig (>0) skips tick logic\n");
    W32(CELL_RET, 1);
    W8(SH(0x008C4404u), 0);
    check(tick((void *)0x9DC844u) == 1, "tick returns busy value");
    check(R8(SH(0x008C4404u)) == 0, "busy tick doesn't touch latch");
    W32(CELL_RET, 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 1, "idle tick restores latch");

    printf("== case 5: switch target by click\n");
    uint32_t tgt2 = make_target(2002, 0, 0);
    W32(SH(0x009DFEC4u), tgt2);
    tick((void *)0x9DC844u);
    check(R32(STATE_VA + 0x0C) == tgt2 && R32(STATE_VA + 0x10) == 2002 && R8(SH(0x008C4404u)) == 1, "target switched & latch kept");

    printf("== case 6: target dead releases\n");
    W8(tgt2 + 0x14, 8);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "dead target releases latch+engaged");
    check(mouseup_keep() == 0, "mouseup_keep=0 for dead target");

    printf("== case 7: target cleared (click ground)\n");
    W32(SH(0x009DFEC4u), 0);
    W32(STATE_VA + 0x04, 1);
    W32(STATE_VA + 0x08, 1);
    W32(STATE_VA + 0x0C, tgt);
    W8(SH(0x008C4404u), 1);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "target=0 releases");

    printf("== case 8: UI blocked releases\n");
    W32(SH(0x009DFEC4u), tgt);
    W8(tgt + 0x14, 0); W8(tgt + 0x58, 0);
    W32(CELL_BUSY, 0);
    W32(STATE_VA + 0x08, 0); W8(SH(0x008C4404u), 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 1 && R32(STATE_VA + 0x08) == 1, "re-engaged");
    W32(CELL_BUSY, 1);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "FUN_004c7090 busy releases");
    W32(CELL_BUSY, 0);

    printf("== case 9: player moved releases\n");
    W32(STATE_VA + 0x08, 0); W8(SH(0x008C4404u), 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 1 && R32(STATE_VA + 0x08) == 1, "re-engaged");
    W32(self + 0x34, R32(self + 0x34) + 2);  /* 走一步 */
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "player moved releases");

    printf("== case 10: toggle off releases\n");
    W32(self + 0x34, R32(self + 0x34) - 2);
    W32(STATE_VA + 0x08, 0); W8(SH(0x008C4404u), 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 1 && R32(STATE_VA + 0x08) == 1, "re-engaged");
    W32(STATE_VA + 0x04, 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "disabled tick releases latch+engaged");

    printf("== case 11: target +0x58 != 0 invalid\n");
    W32(STATE_VA + 0x04, 1);
    W8(tgt + 0x58, 1);
    W32(SH(0x009DFEC4u), tgt);
    W32(STATE_VA + 0x08, 0); W8(SH(0x008C4404u), 0);
    tick((void *)0x9DC844u);
    check(R8(SH(0x008C4404u)) == 0 && R32(STATE_VA + 0x08) == 0, "+0x58 invalid releases/none");
    check(mouseup_keep() == 0, "mouseup_keep=0 when +0x58 invalid");

    printf("\nRESULT: %s (%d failures)\n", g_fail ? "FAIL" : "PASS", g_fail);
    return g_fail ? 1 : 0;
}
