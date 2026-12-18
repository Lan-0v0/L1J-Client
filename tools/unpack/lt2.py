import ctypes, struct, sys
from ctypes import wintypes

k = ctypes.WinDLL('kernel32', use_last_error=True)
k.CreateProcessW.restype = wintypes.BOOL

EXE = r"D:////tmp////tw_unpacked.exe"
CWD = r"E:\天堂备份文件\自研客户端"

si = subprocess_startupinfo = None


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


si = STARTUPINFO()
si.cb = ctypes.sizeof(si)
pi = PROCESS_INFORMATION()
CREATE_SUSPENDED = 0x00000004
ok = k.CreateProcessW(EXE, None, None, None, False, CREATE_SUSPENDED,
                      None, CWD, ctypes.byref(si), ctypes.byref(pi))
err = ctypes.get_last_error()
print('CreateProcess:', ok, 'err', err, 'pid', pi.dwProcessId)
if not ok:
    raise SystemExit(1)

# 读入口点与映像基址
k.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
buf = ctypes.create_string_buffer(0x400)
got = ctypes.c_size_t(0)
k.ReadProcessMemory(pi.hProcess, ctypes.c_void_p(0x400000), buf, 0x400, ctypes.byref(got))
print('MZ at base:', buf.raw[:2])

# 线程上下文 -> 入口
ctx = ctypes.create_string_buffer(0x2CC)
struct.pack_into('<I', ctx, 0, 0x10002)   # CONTEXT_FULL
k.GetThreadContext(pi.hThread, ctx)
eip = struct.unpack_from('<I', ctx, 0xB8)[0]
print('thread EIP:', hex(eip), ' (expect 0x6CDA75)')

# 终止
k.TerminateProcess(pi.hProcess, 0)
k.CloseHandle(pi.hThread)
k.CloseHandle(pi.hProcess)
print('terminated OK')
