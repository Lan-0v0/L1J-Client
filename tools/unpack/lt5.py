import subprocess, sys, ctypes, struct, os

EXE = sys.argv[1]
CWD = sys.argv[2] if len(sys.argv) > 2 else None
CREATE_SUSPENDED = 0x00000004
try:
    p = subprocess.Popen([EXE], cwd=CWD, creationflags=CREATE_SUSPENDED)
    print('Popen OK pid', p.pid)
    k = ctypes.WinDLL('kernel32', use_last_error=True)
    k.OpenProcess.restype = ctypes.c_void_p
    hp = k.OpenProcess(0x0400 | 0x0010, False, p.pid)
    buf = ctypes.create_string_buffer(0x400)
    got = ctypes.c_size_t(0)
    k.ReadProcessMemory.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_void_p,
                                    ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
    ok = k.ReadProcessMemory(hp, ctypes.c_void_p(0x400000), buf, 0x400, ctypes.byref(got))
    print('read base:', ok, buf.raw[:2])
    ctx = ctypes.create_string_buffer(0x2CC)
    struct.pack_into('<I', ctx, 0, 0x10002)
    k.GetThreadContext.argtypes = [ctypes.c_void_p, ctypes.c_void_p]
    k.GetThreadContext(ctypes.c_void_p(p._handle), ctx)
    print('EIP', hex(struct.unpack_from('<I', ctx, 0xB8)[0]))
    p.kill()
    print('killed')
except Exception as e:
    print('FAILED:', type(e).__name__, e)
