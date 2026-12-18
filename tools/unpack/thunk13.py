import ctypes, struct, sys
import capstone
from ctypes import wintypes

k = ctypes.WinDLL('kernel32', use_last_error=True)
k.OpenProcess.restype = ctypes.c_void_p
hp = k.OpenProcess(0x0400 | 0x0010, False, 7768)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.skipdata = True


def rd(a, n):
    buf = ctypes.create_string_buffer(n)
    got = ctypes.c_size_t(0)
    ok = k.ReadProcessMemory(ctypes.c_void_p(hp), ctypes.c_void_p(a), buf, n, ctypes.byref(got))
    return buf.raw[:got.value] if ok else b''


ADDRS = [0x2D5095F, 0x2D5099B, 0x2D50AC6, 0x2D80D29, 0x2D80EB1, 0x2D90000,
         0x2D90747, 0x2DA0A11, 0x2DB03AC, 0x2DD0227, 0xB1B348, 0x2E50000, 0x5E90697]
for a in ADDRS:
    b = rd(a, 96)
    print(f"=== {a:08X}  ({len(b)} bytes) ===")
    if not b:
        print("   <unreadable>")
        continue
    n = 0
    for i in md.disasm(b, a):
        print(f"   {i.address:08X}  {i.bytes.hex():<18s} {i.mnemonic:<8s} {i.op_str}")
        n += 1
        if n > 22:
            break
    print()
