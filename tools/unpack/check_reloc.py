import ctypes, struct, json, collections, bisect, os
import pefile

k = ctypes.WinDLL('kernel32', use_last_error=True)
k.OpenProcess.restype = ctypes.c_void_p
hp = k.OpenProcess(0x0400 | 0x0010, False, 7768)
D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
mods = json.load(open(os.path.join(D, "modules.json"), encoding='utf-8'))
rng = sorted((m['base'], m['base'] + m['size'], m['name'].lower(), m['path'])
             for m in mods if 0 < m['base'] < 0x100000000)
starts = [r[0] for r in rng]
IMG_LO, IMG_HI = 0x400000, 0xCB1000
REGIONS = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000),
           (0x51A0000, 0x51A1000), (0x0D330000, 0x0D380000), (0x20760000, 0x20761000)]


def rd(a, n):
    out = bytearray()
    off = 0
    while off < n:
        ln = min(0x1000, n - off)
        buf = ctypes.create_string_buffer(ln)
        got = ctypes.c_size_t(0)
        if k.ReadProcessMemory(ctypes.c_void_p(hp), ctypes.c_void_p(a + off), buf, ln, ctypes.byref(got)) and got.value == ln:
            out += buf.raw
        else:
            out += b'\0' * ln
        off += ln
    return bytes(out)


def in_reg(a):
    return any(lo <= a < hi for lo, hi in REGIONS)


def modof(a):
    i = bisect.bisect_right(starts, a) - 1
    return rng[i] if i >= 0 and rng[i][0] <= a < rng[i][1] else None


# ---- 1) 读 thunk 区，找绝对引用 ----
blob = {}
for lo, hi in REGIONS:
    blob[(lo, hi)] = rd(lo, hi - lo)
    print(f'region {lo:08X}..{hi:08X} read {hi-lo}')

ti = json.load(open(r"D:/tmp/emu/thunk_indirect.json", encoding='utf-8'))
hostmems = set(int(m, 16) for _, _, m in ti['detail'])

absrefs = collections.Counter()
absdetail = []
for (lo, hi), b in blob.items():
    for i in range(0, len(b) - 4):
        v = struct.unpack_from('<I', b, i)[0]
        if v < 0x10000 or v >= 0xF0000000:
            continue
        if IMG_LO <= v < IMG_HI or in_reg(v):
            continue
        if v in hostmems:
            continue
        m = modof(v)
        if m is None:
            absrefs['unmapped'] += 1
            absdetail.append((lo + i, v, 'unmapped'))
        else:
            absrefs[m[2]] += 1
            if len(absdetail) < 40:
                absdetail.append((lo + i, v, m[2]))
print('\nabsolute refs inside thunk regions:', dict(absrefs))
for a, v, w in absdetail[:30]:
    print(f'   {a:08X} -> {v:08X} ({w})')

# ---- 2) 144 个间接站点的实际目标 ----
print('\n--- indirect site targets ---')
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


site_target = {}
bad = []
for a, op, m in ti['detail']:
    mem = int(m, 16)
    val = struct.unpack('<I', rd(mem, 4))[0]
    mm = modof(val)
    nm = None
    if mm:
        nm = exports(mm).get(val - mm[0])
    site_target[int(a, 16)] = (mem, val, mm[2] if mm else None, nm)
    if not nm:
        bad.append((int(a, 16), mem, val, mm[2] if mm else None))
print('sites with exact export target:', len(site_target) - len(bad), '/', len(site_target))
for b in bad:
    print('   BAD site %08X mem %08X val %08X mod %s' % b)
json.dump({hex(k): [v[0], v[1], v[2], v[3]] for k, v in site_target.items()},
          open(r"D:/tmp/emu/site_targets.json", 'w'), ensure_ascii=False, indent=0)
