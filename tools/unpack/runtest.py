import subprocess, time, sys, ctypes, os

EXE = sys.argv[1]
CWD = sys.argv[2]
WAIT = float(sys.argv[3]) if len(sys.argv) > 3 else 15

p = subprocess.Popen([EXE], cwd=CWD)
print('started pid', p.pid)
time.sleep(WAIT)
alive = p.poll() is None
print('alive after %.0fs:' % WAIT, alive, 'returncode', p.returncode)

u = ctypes.WinDLL('user32', use_last_error=True)
WNDENUMPROC = ctypes.WINFUNCTYPE(ctypes.c_bool, ctypes.c_void_p, ctypes.c_void_p)
found = []


def cb(hwnd, lp):
    if u.IsWindowVisible(hwnd):
        n = u.GetWindowTextLengthW(hwnd)
        buf = ctypes.create_unicode_buffer(n + 2)
        u.GetWindowTextW(hwnd, buf, n + 2)
        pid = ctypes.c_ulong()
        u.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
        if pid.value == p.pid:
            found.append((hwnd, buf.value))
    return True


u.EnumWindows(WNDENUMPROC(cb), 0)
print('windows of this pid:', found)

k = ctypes.WinDLL('kernel32', use_last_error=True)
k.OpenProcess.restype = ctypes.c_void_p
hp = k.OpenProcess(0x0400 | 0x0010, False, p.pid)
if hp:
    k.ReadProcessMemory.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_void_p,
                                    ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
    for a, n in ((0x2D00000, 16), (0x5DF0000, 16)):
        b = ctypes.create_string_buffer(n)
        g = ctypes.c_size_t(0)
        ok = k.ReadProcessMemory(hp, ctypes.c_void_p(a), b, n, ctypes.byref(g))
        print(f'  thunk@{a:08X} readable={ok} bytes={b.raw[:8].hex()}')
if alive:
    p.kill()
    print('killed')
