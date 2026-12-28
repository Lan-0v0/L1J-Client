/*
 * hooks.S — 自动锁定补丁的汇编桩（i386, AT&T syntax）
 *
 * l1j_autolock_mouseup_stub:
 *   替换 WM_LBUTTONUP(0x202) 里原本的 "mov byte ptr [0x8c4404], 0"
 *   （7 字节：C6 05 04 44 8C 00 00）。调用点改成 5 字节 call + 2 NOP。
 *   桩内保存全部寄存器/标志，问 C 层是否保留锁存位；不保留才写 0。
 */
    .text
    .globl l1j_autolock_mouseup_stub
l1j_autolock_mouseup_stub:
    pushfl
    pushal
    call _l1j_autolock_mouseup_should_keep
    testl %eax, %eax
    jnz 1f
    movb $0, 0x008c4404
1:
    popal
    popfl
    ret
