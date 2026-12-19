"""OEP 干净转储 + 同一次运行的模块表 + 壳 thunk 区。
命中后保持进程存活，把外部信息一并采集，然后才杀进程。"""
import ctypes, ctypes.wintypes as wt, struct, time, sys, os, shutil, json, collections

k = ctypes.WinDLL('kernel32', use_last_error=True)
ps = ctypes.WinDLL('psapi', use_last_error=True)
k.CreateProcessW.restype = wt.BOOL
k.OpenProcess.restype = wt.HANDLE
k.VirtualAllocEx.restype = ctypes.c_void_p
k.VirtualAllocEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wt.DWORD, wt.DWORD]
k.WriteProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k.CreateRemoteThread.restype = wt.HANDLE
k.CreateRemoteThread.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_size_t, ctypes.c_void_p, ctypes.c_void_p, wt.DWORD, ctypes.POINTER(wt.DWORD)]
k.K32EnumProcessModulesEx.argtypes = [wt.HANDLE, ctypes.c_void_p, wt.DWORD, ctypes.POINTER(wt.DWORD), wt.DWORD]
k.K32GetModuleBaseNameA.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_char_p, wt.DWORD]
k.K32GetModuleFileNameExA.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_char_p, wt.DWORD]
k.K32GetModuleInformation.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, wt.DWORD]
k.Wow64GetThreadContext.argtypes = [wt.HANDLE, ctypes.c_void_p]
k.Wow64SetThreadContext.argtypes = [wt.HANDLE, ctypes.c_void_p]
k.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t]


class SI(ctypes.Structure):
    _fields_ = [('cb', wt.DWORD), ('rsv', ctypes.c_void_p), ('desk', ctypes.c_void_p), ('title', ctypes.c_void_p),
                ('x', wt.DWORD), ('y', wt.DWORD), ('xs', wt.DWORD), ('ys', wt.DWORD), ('xc', wt.DWORD),
                ('yc', wt.DWORD), ('fill', wt.DWORD), ('flags', wt.DWORD), ('show', wt.WORD), ('cb2', wt.WORD),
                ('lp2', ctypes.c_void_p), ('i', wt.HANDLE), ('o', wt.HANDLE), ('e', wt.HANDLE)]


class PI(ctypes.Structure):
    _fields_ = [('hp', wt.HANDLE), ('ht', wt.HANDLE), ('pid', wt.DWORD), ('tid', wt.DWORD)]


class MODINFO(ctypes.Structure):
    _fields_ = [('base', ctypes.c_void_p), ('size', wt.DWORD), ('entry', ctypes.c_void_p)]


class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p), ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', wt.DWORD), ('RegionSize', ctypes.c_size_t),
                ('State', wt.DWORD), ('Protect', wt.DWORD), ('Type', wt.DWORD)]


HERE = os.path.dirname(os.path.abspath(__file__))
# 原始加壳客户端（2,582,376 B）；可用环境变量 L1J_ORIG_BIN 覆盖。同目录即 CreateProcess 的工作目录。
EXE = os.environ.get('L1J_ORIG_BIN', r'E:/天堂备份文件/自研客户端/TW13032701.bin.orig')
CWD = os.path.dirname(EXE)
DUMPDIR = os.path.join(HERE, 'oepdump')
DLLPATH = os.path.join(DUMPDIR, 'oepdump.dll')
OEP = 0x6CDA75

os.makedirs(DUMPDIR, exist_ok=True)
for f in ('oep_clean.bin', 'oep_hit.txt', 'oep_veh_ready.txt'):
    p = os.path.join(DUMPDIR, f)
    if os.path.exists(p):
        os.remove(p)
shutil.copy(os.path.join(HERE, 'oepdump.dll'), DLLPATH)

si = SI(); si.cb = ctypes.sizeof(si); pi = PI()
ok = k.CreateProcessW(EXE, None, None, None, False, 0x4, None, CWD, ctypes.byref(si), ctypes.byref(pi))
print('created', ok, 'pid', pi.pid)
if not ok:
    print('err', ctypes.get_last_error()); sys.exit(1)

ctx = ctypes.create_string_buffer(0x2CC)
struct.pack_into('<I', ctx, 0, 0x10010)
r = k.Wow64GetThreadContext(pi.ht, ctx)
struct.pack_into('<I', ctx, 0x04, OEP)
struct.pack_into('<I', ctx, 0x14, 0)
struct.pack_into('<I', ctx, 0x18, 1)
r2 = k.Wow64SetThreadContext(pi.ht, ctx)
print('set DR (get=%d set=%d err=%d)' % (r, r2, ctypes.get_last_error()))

hp = k.OpenProcess(0x0410 | 0x0008 | 0x0020, False, pi.pid)
k.ResumeThread(pi.ht)
print('resumed')


def enum_modules(hp):
    arr = (ctypes.c_void_p * 512)()
    need = wt.DWORD(0)
    if not k.K32EnumProcessModulesEx(hp, arr, ctypes.sizeof(arr), ctypes.byref(need), 0x01):
        return []
    out = []
    for i in range(need.value // 8):
        b = ctypes.create_string_buffer(260)
        k.K32GetModuleBaseNameA(hp, arr[i], b, 260)
        fp = ctypes.create_string_buffer(520)
        k.K32GetModuleFileNameExA(hp, arr[i], fp, 520)
        mi = MODINFO()
        k.K32GetModuleInformation(hp, arr[i], ctypes.byref(mi), ctypes.sizeof(mi))
        out.append({'name': b.value.decode(errors='replace'), 'path': fp.value.decode(errors='replace'),
                    'base': arr[i] or 0, 'size': mi.size})
    return out


t0 = time.time()
k32base = None
while time.time() - t0 < 5:
    for name, base in [(m['name'], m['base']) for m in enum_modules(hp)]:
        if name.lower() == 'kernel32.dll':
            k32base = base; break
    if k32base:
        break
    time.sleep(0.001)
print('kernel32 base %08X at +%.1fms' % (k32base or 0, (time.time() - t0) * 1000))

d = open(r'C:/Windows/SysWOW64/kernel32.dll', 'rb').read()
e = struct.unpack_from('<I', d, 0x3C)[0]
nsec = struct.unpack_from('<H', d, e + 6)[0]
so = e + 0x18 + 0xE0
secs = []
for i in range(nsec):
    nm, vsz, rva, rsz, ptr = struct.unpack_from('<8sIIII', d, so + i * 40)
    secs.append((rva, vsz, ptr, rsz))


def r2o(r):
    for rva, vsz, ptr, rsz in secs:
        if rva <= r < rva + max(vsz, rsz):
            return ptr + (r - rva)
    return None


edir = struct.unpack_from('<I', d, e + 0x18 + 0x60)[0]
o = r2o(edir)
nnames = struct.unpack_from('<I', d, o + 24)[0]
addrfun, addrname, addrord = struct.unpack_from('<III', d, o + 28)
loadlib = None
for i in range(nnames):
    nr = struct.unpack_from('<I', d, r2o(addrname) + i * 4)[0]
    no = r2o(nr); nm = d[no:d.index(b'\0', no)].decode(errors='replace')
    if nm == 'LoadLibraryW':
        ordi = struct.unpack_from('<H', d, r2o(addrord) + i * 2)[0]
        fr = struct.unpack_from('<I', d, r2o(addrfun) + ordi * 4)[0]
        loadlib = k32base + fr
        break

pb = DLLPATH.encode('utf-16-le') + b'\x00\x00'
mem = k.VirtualAllocEx(pi.hp, None, 4096, 0x3000, 0x04)
w = ctypes.c_size_t(0)
k.WriteProcessMemory(hp, mem, pb, len(pb), ctypes.byref(w))
th = k.CreateRemoteThread(hp, None, 0, ctypes.c_void_p(loadlib), mem, 0, None)
print('inject at +%.1fms' % ((time.time() - t0) * 1000))
k.WaitForSingleObject(th, 10000)
code = wt.DWORD(0)
k.GetExitCodeThread(th, ctypes.byref(code))
print('LoadLibraryW -> %08X' % code.value)

hit = os.path.join(DUMPDIR, 'oep_hit.txt')
t1 = time.time()
while time.time() - t1 < 20:
    if os.path.exists(hit) and os.path.getsize(hit) > 0:
        break
    time.sleep(0.03)
print('hit:', os.path.exists(hit), 'wait=%.2fs' % (time.time() - t1))

if os.path.exists(hit):
    mods = enum_modules(hp)
    json.dump(mods, open(os.path.join(DUMPDIR, 'modules.json'), 'w', encoding='utf-8'), indent=1)
    print('modules:', len(mods))
    for m in mods:
        print('  %08X %8X %s' % (m['base'], m['size'], m['name']))

    img = open(os.path.join(DUMPDIR, 'oep_clean.bin'), 'rb').read()
    BASE = 0x400000
    tgts = collections.Counter()
    for i in range(0x1000, 0x5E4000):
        if img[i] in (0xE8, 0xE9):
            t = (BASE + i + 5 + struct.unpack_from('<i', img, i + 1)[0]) & 0xFFFFFFFF
            tgts[t] += 1
    mod_ranges = [(m['base'], m['base'] + m['size']) for m in mods]
    ext = [(t, c) for t, c in tgts.items()
           if not (BASE <= t < BASE + len(img)) and not any(a <= t < b for a, b in mod_ranges)
           and 0x01000000 <= t < 0x7F000000]
    ext.sort(key=lambda x: -x[1])
    print('external target candidates:', len(ext))
    for t, c in ext[:20]:
        print('   %08X x%d' % (t, c))
    # 只 dump 出现次数 >=2 的目标所在页（合并连续页）
    sel = sorted(t for t, c in ext if c >= 2)
    pages = sorted(set((t & ~0xFFF) for t in sel))
    runs = []
    cur = None
    for p in pages:
        if cur and p == cur[1] + 0x1000:
            cur[1] = p
        else:
            if cur: runs.append(cur)
            cur = [p, p]
    if cur: runs.append(cur)
    info = {'modules': mods, 'regions': []}
    for lo, hi in runs:
        if hi - lo > 0x400000:
            print('skip huge run %08X-%08X' % (lo, hi)); continue
        data = bytearray()
        a = lo
        while a <= hi:
            buf = ctypes.create_string_buffer(0x1000)
            got = ctypes.c_size_t(0)
            if k.ReadProcessMemory(hp, ctypes.c_void_p(a), buf, 0x1000, ctypes.byref(got)) and got.value == 0x1000:
                data += buf.raw
            else:
                data += b'\x00' * 0x1000
            a += 0x1000
        fn = 'thunks_%08X.bin' % lo
        open(os.path.join(DUMPDIR, fn), 'wb').write(bytes(data))
        info['regions'].append({'base': lo, 'size': len(data), 'file': fn})
        print('dumped %08X size %X -> %s' % (lo, len(data), fn))
    json.dump(info, open(os.path.join(DUMPDIR, 'runinfo.json'), 'w', encoding='utf-8'), indent=1)

print('alive', k.WaitForSingleObject(pi.hp, 0) == 0x102)
k.TerminateProcess(pi.hp, 0)
