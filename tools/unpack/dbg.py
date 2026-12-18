import ctypes, struct, sys, time
from ctypes import wintypes

k = ctypes.WinDLL('kernel32', use_last_error=True)
k.CreateProcessW.restype = wintypes.BOOL


class STARTUPINFO(ctypes.Structure):
    _fields_ = [('cb', wintypes.DWORD), ('lpReserved', wintypes.LPWSTR),
                ('lpDesktop', wintypes.LPWSTR), ('lpTitle', wintypes.LPWSTR),
                ('dwX', wintypes.DWORD), ('dwY', wintypes.DWORD),
                ('dwXSize', wintypes.DWORD), ('dwYSize', wintypes.DWORD),
                ('dwXCountChars', wintypes.DWORD), ('dwYCountChars', wintypes.DWORD),
                ('dwFillAttribute', wintypes.DWORD), ('dwFlags', wintypes.DWORD),
                ('wShowWindow', wintypes.WORD), ('cbReserved2', wintypes.WORD),
                ('lpReserved2', ctypes.c_void_p), ('hStdInput', wintypes.HANDLE),
                ('hStdOutput', wintypes.HANDLE), ('hStdError', wintypes.HANDLE)]


class PROCESS_INFORMATION(ctypes.Structure):
    _fields_ = [('hProcess', wintypes.HANDLE), ('hThread', wintypes.HANDLE),
                ('dwProcessId', wintypes.DWORD), ('dwThreadId', wintypes.DWORD)]


class EXCEPTION_RECORD(ctypes.Structure):
    _fields_ = [('ExceptionCode', wintypes.DWORD), ('ExceptionFlags', wintypes.DWORD),
                ('ExceptionRecord', ctypes.c_void_p), ('ExceptionAddress', ctypes.c_void_p),
                ('NumberParameters', wintypes.DWORD), ('ExceptionInformation', ctypes.c_size_t * 15)]


class DEBUG_EVENT(ctypes.Structure):
    _fields_ = [('dwDebugEventCode', wintypes.DWORD), ('dwProcessId', wintypes.DWORD),
                ('dwThreadId', wintypes.DWORD), ('u', ctypes.c_byte * 160)]


EXE = sys.argv[1]
CWD = sys.argv[2] if len(sys.argv) > 2 else None
si = STARTUPINFO(); si.cb = ctypes.sizeof(si)
pi = PROCESS_INFORMATION()
ok = k.CreateProcessW(EXE, None, None, None, False, 0x1 | 0x2, None, CWD, ctypes.byref(si), ctypes.byref(pi))
print('CreateProcess', ok, 'pid', pi.dwProcessId)
if not ok:
    print('err', ctypes.get_last_error()); raise SystemExit(1)
k.DebugActiveProcess(pi.dwProcessId)

ev = DEBUG_EVENT()
t0 = time.time()
while time.time() - t0 < 40:
    if not k.WaitForDebugEvent(ctypes.byref(ev), 2000):
        if ctypes.get_last_error() == 0x102:
            continue
        print('wait err', ctypes.get_last_error()); break
    code = ev.dwDebugEventCode
    if code == 5:      # EXCEPTION_DEBUG_EVENT
        u = ctypes.cast(ctypes.byref(ev.u), ctypes.POINTER(ctypes.c_byte))
        rec = ctypes.cast(ctypes.byref(ev.u), ctypes.POINTER(EXCEPTION_RECORD))
        ea = rec.contents.ExceptionAddress
        ec = rec.contents.ExceptionCode
        info = [rec.contents.ExceptionInformation[i] for i in range(min(rec.contents.NumberParameters, 4))]
        print(f'EXCEPTION code={ec:08X} addr={ea:08X} info={[hex(x) for x in info]}')
        # 读崩溃点上下文
        ctx = ctypes.create_string_buffer(0x2CC)
        struct.pack_into('<I', ctx, 0, 0x10002)
        k.GetThreadContext(pi.hThread, ctx)
        regs = {}
        for nm, off in (('EIP', 0xB8), ('ESP', 0xC4), ('EAX', 0xB0), ('EBX', 0xA4),
                        ('ECX', 0xAC), ('EDX', 0xA8), ('ESI', 0xA0), ('EDI', 0x9C), ('EBP', 0xB4)):
            regs[nm] = struct.unpack_from('<I', ctx, off)[0]
        print('  regs', {k2: hex(v) for k2, v in regs.items()})
        # 读崩溃点代码
        k.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                        ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
        b = ctypes.create_string_buffer(32); g = ctypes.c_size_t(0)
        if k.ReadProcessMemory(pi.hProcess, ctypes.c_void_p(ea), b, 32, ctypes.byref(g)):
            print('  code at fault:', b.raw[:24].hex())
        # 读栈
        sb = ctypes.create_string_buffer(64)
        if k.ReadProcessMemory(pi.hProcess, ctypes.c_void_p(regs['ESP']), sb, 64, ctypes.byref(g)):
            print('  stack:', ' '.join(f'{struct.unpack_from("<I", sb.raw, i)[0]:08X}' for i in range(0, 64, 4)))
        k.TerminateProcess(pi.hProcess, 0)
        break
    elif code == 3:    # CREATE_PROCESS_DEBUG_EVENT
        print('process created')
    elif code == 6:
        print('process exit')
        break
    k.ContinueDebugEvent(ev.dwProcessId, ev.dwThreadId, 0x00010002)
