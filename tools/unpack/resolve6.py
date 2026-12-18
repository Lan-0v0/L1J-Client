import ctypes, struct, json, os, bisect
import pefile, capstone

k = ctypes.WinDLL('kernel32', use_last_error=True)
k.OpenProcess.restype = ctypes.c_void_p
hp = k.OpenProcess(0x0400 | 0x0010, False, 7768)


def rd(a, n):
    b = ctypes.create_string_buffer(n)
    g = ctypes.c_size_t(0)
    k.ReadProcessMemory(ctypes.c_void_p(hp), ctypes.c_void_p(a), b, n, ctypes.byref(g))
    return b.raw[:g.value]


def rdu32(a):
    b = rd(a, 4)
    return struct.unpack('<I', b)[0] if len(b) == 4 else 0


D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
mods = json.load(open(os.path.join(D, "modules.json"), encoding='utf-8'))
rng = sorted((m['base'], m['base'] + m['size'], m['name'].lower(), m['path'])
             for m in mods if 0 < m['base'] < 0x100000000)
starts = [r[0] for r in rng]


def modof(a):
    i = bisect.bisect_right(starts, a) - 1
    return rng[i] if i >= 0 and rng[i][0] <= a < rng[i][1] else None


_exp = {}


def exports(m):
    if m[0] in _exp:
        return _exp[m[0]]
    p = m[3]
    if not os.path.exists(p):
        p = r"C:/Windows/SysWOW64/" + os.path.basename(p)
    dd = {}
    try:
        pe = pefile.PE(p, fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
        for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            dd[e.address] = e.name.decode() if e.name else 'ord%d' % e.ordinal
    except Exception:
        pass
    _exp[m[0]] = dd
    return dd


md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.skipdata = True


def show(a, n=12, label=''):
    print(f'  [{label}] {a:08X} ({modof(a)[2] if modof(a) else "?"})')
    c = 0
    for i in md.disasm(rd(a, 48), a):
        print(f'      {i.address:08X} {i.bytes.hex():<16s} {i.mnemonic:<8s} {i.op_str}')
        c += 1
        if c >= n:
            break


print('=== 1) 0x76F0C780 -> jmp [0x76fc8ba4] ===')
for mem in (0x76fc8ba4, 0x76fc8ba0):
    v = rdu32(mem)
    m = modof(v)
    nm = exports(m).get(v - m[0]) if m else None
    print(f'  [{mem:08X}] = {v:08X}  {m[2] if m else "?"}  export={nm}')
    if m and not nm:
        ex = exports(m)
        addrs = sorted(ex)
        i = bisect.bisect_right(addrs, v - m[0]) - 1
        print(f'      contained: {ex[addrs[i]]} +{v-m[0]-addrs[i]}')
        show(v, 8, 'target')

print('\n=== 2) 0x76F0AE10 (ret 0 stub) ===')
m = modof(0x76F0AE10)
ex = exports(m)
print('  exact export:', ex.get(0x76F0AE10 - m[0]))
addrs = sorted(ex)
i = bisect.bisect_right(addrs, 0x76F0AE10 - m[0]) - 1
print('  contained:', ex[addrs[i]], '+', 0x76F0AE10 - m[0] - addrs[i])
show(0x76F0AE10, 6, 'stub')
show(0x76F0AE19, 10, 'next func')

print('\n=== 3) 0x75D0A77E (advapi32) ===')
m = modof(0x75D0A77E)
ex = exports(m)
addrs = sorted(ex)
i = bisect.bisect_right(addrs, 0x75D0A77E - m[0]) - 1
print('  contained:', ex[addrs[i]], '+', 0x75D0A77E - m[0] - addrs[i])
show(0x75D0A77E, 10, 'target')

print('\n=== 4) 0x2DF0261 site 真实性 ===')
show(0x2DF0261, 8, 'site')

print('\n=== 5) IAT 槽在代码区的引用 ===')
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
hits = []
for i in range(0x1000, 0x2E6000):
    v = struct.unpack_from('<I', img, i)[0]
    if 0x70D030 <= v < 0x70DA00:
        hits.append((BASE + i, v))
print('  raw dword refs:', len(hits))
for a, v in hits[:20]:
    print(f'    {a:08X} -> {v:08X}')
