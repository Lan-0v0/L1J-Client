import ctypes, struct, sys
import capstone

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


for a in [int(x, 16) for x in sys.argv[1:]]:
    b = rd(a, 160)
    print(f"=== {a:08X} ({len(b)}B) ===")
    n = 0
    for i in md.disasm(b, a):
        print(f"   {i.address:08X}  {i.bytes.hex():<20s} {i.mnemonic:<8s} {i.op_str}")
        n += 1
        if n > 34:
            break
    print()
