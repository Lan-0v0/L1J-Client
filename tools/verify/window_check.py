#!/usr/bin/env python3
"""回归验证：无壳 TW13032701.bin 直启 + 注入 login.dll 后的窗口指标。

检查项（与原版一致性的验收点）：
  - 进程保持存活、窗口类 `Lineage` 出现、不闪退
  - 窗口类图标 hIcon/hIconSm 非空（0x5F01B5）——不然标题栏是 Windows 默认图标
  - 打印窗口矩形 / 客户区尺寸；用 --expect 1206x929 可校验（窗口尺寸取决于客户端目录下的
    lineage.cfg：带「1200x900 窗口模式」cfg 时为 1206x929；没有 cfg 时游戏以 1920x1080 全屏打开，
    正常退出时会自动写回 lineage.cfg）
  - 导出截图 PNG（--png）与窗口图标 PNG（--icon-png）

依赖：注入用 tools/unpack/inject32.c 编译出的 inject32.exe（--inject 指定，默认 ../unpack/inject32.exe）。
注意：会结束目标进程；不要在正在玩的客户端上跑。
"""
import argparse
import ctypes
import os
import struct
import subprocess
import sys
import time
import zlib
from ctypes import wintypes as wt

k = ctypes.WinDLL('kernel32', use_last_error=True)
u = ctypes.WinDLL('user32', use_last_error=True)
g = ctypes.WinDLL('gdi32', use_last_error=True)

k.CreateFileMappingW.restype = wt.HANDLE
k.CreateFileMappingW.argtypes = [wt.HANDLE, ctypes.c_void_p, wt.DWORD, wt.DWORD, wt.DWORD, wt.LPCWSTR]
k.MapViewOfFile.restype = ctypes.c_void_p
k.MapViewOfFile.argtypes = [wt.HANDLE, wt.DWORD, wt.DWORD, wt.DWORD, ctypes.c_size_t]
k.CreateProcessW.argtypes = [wt.LPCWSTR, wt.LPWSTR, ctypes.c_void_p, ctypes.c_void_p, wt.BOOL, wt.DWORD,
                             ctypes.c_void_p, wt.LPCWSTR, ctypes.c_void_p, ctypes.c_void_p]
k.WaitForSingleObject.argtypes = [wt.HANDLE, wt.DWORD]
k.WaitForSingleObject.restype = wt.DWORD
k.ResumeThread.argtypes = [wt.HANDLE]
k.ResumeThread.restype = wt.DWORD
u.GetClassLongPtrW.restype = ctypes.c_void_p
u.GetClassLongPtrW.argtypes = [wt.HWND, ctypes.c_int]
u.SendMessageW.restype = ctypes.c_void_p
u.SendMessageW.argtypes = [wt.HWND, wt.UINT, wt.WPARAM, wt.LPARAM]
u.GetWindowThreadProcessId.argtypes = [wt.HWND, ctypes.POINTER(wt.DWORD)]
u.GetClassNameW.argtypes = [wt.HWND, wt.LPWSTR, ctypes.c_int]
u.GetWindowRect.argtypes = [wt.HWND, ctypes.POINTER(wt.RECT)]
u.GetClientRect.argtypes = [wt.HWND, ctypes.POINTER(wt.RECT)]
u.GetWindowDC.argtypes = [wt.HWND]
u.GetWindowDC.restype = wt.HDC
u.GetDC.argtypes = [wt.HWND]
u.GetDC.restype = wt.HDC
u.PrintWindow.argtypes = [wt.HWND, wt.HDC, wt.UINT]
u.DrawIconEx.argtypes = [wt.HDC, ctypes.c_int, ctypes.c_int, wt.HICON, ctypes.c_int, ctypes.c_int, wt.UINT, wt.HBRUSH, wt.UINT]
g.CreateCompatibleDC.argtypes = [wt.HDC]
g.CreateCompatibleDC.restype = wt.HDC
g.CreateCompatibleBitmap.argtypes = [wt.HDC, ctypes.c_int, ctypes.c_int]
g.CreateCompatibleBitmap.restype = wt.HBITMAP
g.SelectObject.argtypes = [wt.HDC, wt.HGDIOBJ]
g.SelectObject.restype = wt.HGDIOBJ
g.GetDIBits.argtypes = [wt.HDC, wt.HBITMAP, wt.UINT, wt.UINT, ctypes.c_void_p, ctypes.c_void_p, wt.UINT]
g.GetDIBits.restype = ctypes.c_int


class SI(ctypes.Structure):
    _fields_ = [('cb', wt.DWORD), ('r', wt.LPWSTR), ('d', wt.LPWSTR), ('t', wt.LPWSTR), ('x', wt.DWORD),
                ('y', wt.DWORD), ('xs', wt.DWORD), ('ys', wt.DWORD), ('xc', wt.DWORD), ('yc', wt.DWORD),
                ('fa', wt.DWORD), ('fl', wt.DWORD), ('sw', wt.WORD), ('cb2', wt.WORD), ('r2', ctypes.c_void_p),
                ('i', wt.HANDLE), ('o', wt.HANDLE), ('e', wt.HANDLE)]


class PI(ctypes.Structure):
    _fields_ = [('h', wt.HANDLE), ('t', wt.HANDLE), ('pid', wt.DWORD), ('tid', wt.DWORD)]


class BMIH(ctypes.Structure):
    _fields_ = [('biSize', wt.DWORD), ('biWidth', ctypes.c_long), ('biHeight', ctypes.c_long),
                ('biPlanes', wt.WORD), ('biBitCount', wt.WORD), ('biCompression', wt.DWORD),
                ('biSizeImage', wt.DWORD), ('biXPelsPerMeter', ctypes.c_long), ('biYPelsPerMeter', ctypes.c_long),
                ('biClrUsed', wt.DWORD), ('biClrImportant', wt.DWORD)]


def write_png(path, w, h, rows):
    raw = b''.join(b'\x00' + bytes(r) for r in rows)

    def ch(t, d):
        return struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d) & 0xffffffff)

    open(path, 'wb').write(b'\x89PNG\r\n\x1a\n' + ch(b'IHDR', struct.pack('>IIBBBBB', w, h, 8, 2, 0, 0, 0))
                           + ch(b'IDAT', zlib.compress(raw)) + ch(b'IEND', b''))


def ip_to_int(ip):
    a, b, c, d = [int(x) for x in ip.split('.')]
    return a * 16777216 + b * 65536 + c * 256 + d


def create_marker():
    """启动标记共享内存 tcuhwmyi（与 src/launcher/src/launch.rs 一致，厂商 login_old.exe 实测布局）。"""
    h = k.CreateFileMappingW(wt.HANDLE(-1), None, 4, 0, 4096, 'tcuhwmyi')
    p = k.MapViewOfFile(h, 0xF001F, 0, 0, 4096)
    mm = (ctypes.c_char * 4096).from_address(p)
    mm[:] = b'\x00' * 4096
    struct.pack_into('<I', mm, 0x14, 0x30)
    struct.pack_into('<I', mm, 0x21C, 1)
    struct.pack_into('<I', mm, 0x220, 1)
    url = 'http://'.encode('utf-16-le')
    mm[0x228:0x228 + len(url)] = url
    struct.pack_into('<I', mm, 0x3E8, 1)


def find_lineage_window(pid, timeout=15):
    W = ctypes.WINFUNCTYPE(ctypes.c_bool, ctypes.c_void_p, ctypes.c_void_p)
    found = []

    def cb(h, lp):
        p = ctypes.c_ulong()
        u.GetWindowThreadProcessId(h, ctypes.byref(p))
        if p.value == pid:
            c = ctypes.create_unicode_buffer(64)
            u.GetClassNameW(h, c, 64)
            if c.value == 'Lineage':
                found.append(h)
        return True

    t0 = time.time()
    while time.time() - t0 < timeout and not found:
        u.EnumWindows(W(cb), 0)
        time.sleep(0.3)
    return found[0] if found else None


def save_window_png(hwnd, path):
    r = wt.RECT()
    u.GetWindowRect(hwnd, ctypes.byref(r))
    w, h = r.right - r.left, r.bottom - r.top
    hdc = u.GetWindowDC(hwnd)
    mdc = g.CreateCompatibleDC(hdc)
    bmp = g.CreateCompatibleBitmap(hdc, w, h)
    g.SelectObject(mdc, bmp)
    u.PrintWindow(hwnd, mdc, 2)
    bi = BMIH()
    bi.biSize = ctypes.sizeof(bi)
    bi.biWidth = w
    bi.biHeight = -h
    bi.biPlanes = 1
    bi.biBitCount = 32
    b2 = ctypes.create_string_buffer(w * h * 4)
    g.GetDIBits(mdc, bmp, 0, h, b2, ctypes.byref(bi), 0)
    rows = []
    for y in range(h):
        rr = b2.raw[y * w * 4:y * w * 4 + w * 4]
        rows.append(bytes(b for x in range(w) for b in (rr[x * 4 + 2], rr[x * 4 + 1], rr[x * 4])))
    write_png(path, w, h, rows)
    return w, h


def save_icon_png(hico, path):
    if not hico:
        return False
    hdc = g.CreateCompatibleDC(0)
    bmp = g.CreateCompatibleBitmap(u.GetDC(0), 32, 32)
    g.SelectObject(hdc, bmp)
    u.DrawIconEx(hdc, 0, 0, ctypes.c_void_p(hico), 32, 32, 0, None, 3)
    bi = BMIH()
    bi.biSize = ctypes.sizeof(bi)
    bi.biWidth = 32
    bi.biHeight = -32
    bi.biPlanes = 1
    bi.biBitCount = 32
    b2 = ctypes.create_string_buffer(32 * 32 * 4)
    g.GetDIBits(hdc, bmp, 0, 32, b2, ctypes.byref(bi), 0)
    rows = []
    for y in range(32):
        rr = b2.raw[y * 128:y * 128 + 128]
        rows.append(bytes(b for x in range(32) for b in (rr[x * 4 + 2], rr[x * 4 + 1], rr[x * 4])))
    write_png(path, 32, 32, rows)
    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--client', default=os.environ.get('L1J_CLIENT_DIR', r'E:/天堂备份文件/自研客户端'))
    ap.add_argument('--exe', default='TW13032701.bin')
    ap.add_argument('--ip', default='124.222.172.24', help='区服 IP（转成十进制传参）')
    ap.add_argument('--inject', default=os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'unpack', 'inject32.exe'))
    ap.add_argument('--png', default='window_check.png')
    ap.add_argument('--icon-png', default='window_icon.png')
    ap.add_argument('--wait', type=float, default=20.0, help='窗口出现后再等多少秒截图')
    ap.add_argument('--expect', default='', help='可选的期望窗口尺寸，如 1206x929')
    args = ap.parse_args()

    client = args.client.replace('\\', '/')
    exe = client + '/' + args.exe
    create_marker()
    si = SI()
    si.cb = ctypes.sizeof(si)
    pi = PI()
    ok = k.CreateProcessW(exe, ctypes.create_unicode_buffer('"%s" %d' % (exe, ip_to_int(args.ip))),
                          None, None, False, 4, None, client, ctypes.byref(si), ctypes.byref(pi))
    if not ok:
        print('CreateProcessW failed', ctypes.get_last_error())
        return 1
    print('created pid', pi.pid)
    r = subprocess.run([args.inject, str(pi.pid), client + '/login.dll'], capture_output=True, text=True)
    print('inject:', r.stdout.strip().replace('\n', ' | '))
    k.ResumeThread(pi.t)

    hwnd = find_lineage_window(pi.pid)
    rc = 0
    try:
        if not hwnd:
            print('FAIL: no Lineage window')
            rc = 2
        else:
            print('hwnd', hex(hwnd))
            time.sleep(args.wait)
            if k.WaitForSingleObject(pi.h, 0) != 0x102:
                print('FAIL: process exited early')
                rc = 3
            rw = wt.RECT()
            u.GetWindowRect(hwnd, ctypes.byref(rw))
            cr = wt.RECT()
            u.GetClientRect(hwnd, ctypes.byref(cr))
            ic_small = u.GetClassLongPtrW(hwnd, -34) or 0
            ic_big = u.GetClassLongPtrW(hwnd, -14) or 0
            msg_small = u.SendMessageW(hwnd, 0x7F, 0, 0) or 0
            msg_big = u.SendMessageW(hwnd, 0x7F, 1, 0) or 0
            print('window %dx%d client %dx%d' % (rw.right - rw.left, rw.bottom - rw.top, cr.right, cr.bottom))
            print('class icon small', hex(ic_small), 'big', hex(ic_big), '| WM_GETICON', hex(msg_small), hex(msg_big))
            w, h = save_window_png(hwnd, args.png)
            print('saved', args.png, w, h)
            save_icon_png(msg_small or ic_small, args.icon_png)
            print('saved', args.icon_png)
            if args.expect and '%dx%d' % (rw.right - rw.left, rw.bottom - rw.top) != args.expect.lower():
                print('FAIL: window size mismatch (expect %s)' % args.expect)
                rc = 4
            if not (ic_small and ic_big):
                print('FAIL: class icon is NULL')
                rc = 5
    finally:
        subprocess.run(['taskkill', '/F', '/T', '/PID', str(pi.pid)], capture_output=True)
    return rc


if __name__ == '__main__':
    sys.exit(main())
