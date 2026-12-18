import sys, struct, json, os, ctypes, collections

k32 = ctypes.WinDLL('kernel32', use_last_error=True)
k32.OpenProcess.restype = ctypes.c_void_p
hp = k32.OpenProcess(0x0400 | 0x0010, False, 7768)
if not hp:
    raise SystemExit('game process 7768 not running')

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
OUT = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/TW13032701_unpacked.exe"
img = bytearray(open(os.path.join(D, "image_00400000.bin"), 'rb').read())
BASE = 0x400000
plan = json.load(open(r"D:/tmp/emu/build_plan.json", encoding='utf-8'))

direct = {int(k, 16): tuple(v) for k, v in plan['direct'].items()}
direct_sites = [(int(s, 16), int(t, 16), kind) for s, t, kind in plan['direct_sites']]
thunk_sites = []
for e in plan['thunk_sites']:
    e2 = dict(e)
    for key in ('site', 'op', 'mem', 'val'):
        if key in e2 and isinstance(e2[key], str):
            e2[key] = int(e2[key], 16)
    thunk_sites.append(e2)


def rd(a, n):
    out = bytearray()
    off = 0
    while off < n:
        ln = min(0x1000, n - off)
        buf = ctypes.create_string_buffer(ln)
        got = ctypes.c_size_t(0)
        if k32.ReadProcessMemory(ctypes.c_void_p(hp), ctypes.c_void_p(a + off), buf, ln, ctypes.byref(got)) and got.value == ln:
            out += buf.raw
        else:
            out += b'\0' * ln
        off += ln
    return bytes(out)


# ---------------- 导入集合 ----------------
imports = collections.OrderedDict()   # (dll, name) -> slot_va


def add_import(dll, name):
    key = (dll, name)
    if key not in imports:
        imports[key] = None
    return key


for t, (d, n) in direct.items():
    add_import(d, n)
for e in thunk_sites:
    if e['kind'] == 'api':
        add_import(e['dll'], e['name'])
# 特殊数据导入
SPECIAL_SLOTS = {0x70D308: ('msvcp90.dll',
                            '?npos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@2IB')}
for va, (d, n) in SPECIAL_SLOTS.items():
    add_import(d, n)
add_import('kernel32.dll', 'VirtualAlloc')

bydll = collections.OrderedDict()
for (d, n) in imports:
    bydll.setdefault(d, []).append(n)
print('dlls:', len(bydll), ' total imports:', len(imports))
for d, ns in bydll.items():
    print(f'   {d:18s} {len(ns)}')

THKA = (0x2D00000, 0x2E70000)
THKB = (0x5DF0000, 0x5ED1000)

# ---------------- .imp 布局 ----------------
IMP_RVA = 0x8B1000           # VA 0xCB1000
IMP_VA = BASE + IMP_RVA
ndll = len(bydll) + 1        # +1 特殊描述符(msvcp90 0x70D308)
# 描述符
off_desc = 0
size_desc = (len(bydll) + 1 + 1) * 20
cur = size_desc
# INT / IAT 数组
int_off = {}
iat_off = {}
for d, ns in bydll.items():
    int_off[d] = cur; cur += (len(ns) + 1) * 4
for d, ns in bydll.items():
    iat_off[d] = cur; cur += (len(ns) + 1) * 4
# 特殊描述符的 INT（FirstThunk 固定在 0x70D308）
spec_int_off = cur; cur += 2 * 4
# 名字区
names_off = cur
name_blob = bytearray()


def add_name(s):
    global cur
    o = len(name_blob)
    name_blob.extend(s.encode() + b'\x00')
    if len(name_blob) % 2:
        name_blob.append(0)
    return o


def add_byname(s):
    """IMAGE_IMPORT_BY_NAME: WORD Hint + ASCIIZ"""
    global cur
    o = len(name_blob)
    name_blob.extend(b'\x00\x00')
    name_blob.extend(s.encode() + b'\x00')
    if len(name_blob) % 2:
        name_blob.append(0)
    return o


dllname_off = {}
for d in bydll:
    dllname_off[d] = names_off + add_name(d)
byname_off = {}
for d, ns in bydll.items():
    for n in ns:
        byname_off[(d, n)] = names_off + add_byname(n)
spec_byname_off = names_off + add_byname(SPECIAL_SLOTS[0x70D308][1])
cur = names_off + len(name_blob)
cur = (cur + 3) & ~3
# 槽位 VA
for (d, n) in imports:
    imports[(d, n)] = IMP_VA + iat_off[d] + bydll[d].index(n) * 4
# 桩区
stub_off = cur
stub_va = {}
for (d, n) in imports:
    stub_va[(d, n)] = IMP_VA + cur
    cur += 8
# ret0 桩
ret0_va = IMP_VA + cur
cur += 8
# ret0 的 dword（放一个非 IAT 的初始化数据）
ret0_ptr_off = cur
cur += 4
cur = (cur + 3) & ~3
# ---- 入口初始化 stub：运行时分配 thunk 区 + 动态改写调用点 ----
THKA_NEW_RVA = 0x8B7000
THKB_NEW_RVA = 0xA27000
THKA_NEW_VA = BASE + THKA_NEW_RVA
THKB_NEW_VA = BASE + THKB_NEW_RVA
va_slot = imports[('kernel32.dll', 'VirtualAlloc')]

# 收集 thunk 目标的 E8/E9 调用点（只需站点地址）
FIX = []
for i in range(0x1000, 0x2E6000):
    if img[i] in (0xE8, 0xE9):
        rel = struct.unpack_from('<i', img, i + 1)[0]
        t = (BASE + i + 5 + rel) & 0xFFFFFFFF
        if THKA[0] <= t < THKA[1] or THKB[0] <= t < THKB[1]:
            FIX.append(BASE + i)
print('relocation sites:', len(FIX))

SHELL_RVA = 0x8B0000
FIXTAB_VA = BASE + SHELL_RVA
assert len(FIX) * 4 <= 0x1000, len(FIX)

init_off = cur
init_va = IMP_VA + cur

code = bytearray()
labels = {}
jumps = []


def emit(b):
    code.extend(b)


def L(name):
    labels[name] = len(code)


def jcc(op, name):
    jumps.append((len(code), op, name))
    emit(bytes([op, 0]))


emit(b'\x60\x9C')                                        # pushad pushfd
for size, reg in ((THKA[1] - THKA[0], b'\x8B\xD8'), (THKB[1] - THKB[0], b'\x8B\xE8')):
    emit(b'\x68' + struct.pack('<I', 0x40))
    emit(b'\x68' + struct.pack('<I', 0x3000))
    emit(b'\x68' + struct.pack('<I', size))
    emit(b'\x6A\x00')
    emit(b'\xFF\x15' + struct.pack('<I', va_slot))
    emit(reg)                                             # mov ebx/ebp, eax
emit(b'\xBE' + struct.pack('<I', THKA_NEW_VA))
emit(b'\x8B\xFB')
emit(b'\xB9' + struct.pack('<I', (THKA[1] - THKA[0]) // 4))
emit(b'\xFC\xF3\xA5')
emit(b'\xBE' + struct.pack('<I', THKB_NEW_VA))
emit(b'\x8B\xFD')
emit(b'\xB9' + struct.pack('<I', (THKB[1] - THKB[0]) // 4))
emit(b'\xFC\xF3\xA5')
emit(b'\xBE' + struct.pack('<I', FIXTAB_VA))
emit(b'\xB9' + struct.pack('<I', len(FIX)))
L('loop')
emit(b'\xAD')                                             # lodsd -> site
emit(b'\x8B\xD0')                                        # mov edx, eax
emit(b'\x8B\x42\x01')                                   # mov eax, [edx+1]
emit(b'\x01\xD0')                                        # add eax, edx
emit(b'\x83\xC0\x05')                                   # add eax, 5
emit(b'\x3D' + struct.pack('<I', THKA[0]))
jcc(0x72, 'b')                                             # jb b
emit(b'\x3D' + struct.pack('<I', THKA[1]))
jcc(0x73, 'b')                                             # jae b
emit(b'\x2D' + struct.pack('<I', THKA[0]))
emit(b'\x01\xD8')
jcc(0xEB, 'ap')
L('b')
emit(b'\x2D' + struct.pack('<I', THKB[0]))
emit(b'\x01\xE8')
L('ap')
emit(b'\x2B\xC2')
emit(b'\x83\xE8\x05')
emit(b'\x89\x42\x01')                                   # mov [edx+1], eax
emit(b'\x49')                                             # dec ecx
jcc(0x75, 'loop')
emit(b'\x8B\xC5')                                        # mov eax, ebp
emit(b'\x05' + struct.pack('<I', 0x5E10489 - THKB[0]))
emit(b'\xA3' + struct.pack('<I', 0x70D788))
emit(b'\x8B\xC5')
emit(b'\x05' + struct.pack('<I', 0x5E845ED - THKB[0]))
emit(b'\x89\x83' + struct.pack('<I', 0x90878))
emit(b'\x9D\x61')
emit(b'\xE9' + struct.pack('<i', (BASE + 0x2CDA75) - (init_va + len(code) + 5)))

for pos, op, name in jumps:
    code[pos + 1] = (labels[name] - (pos + 2)) & 0xFF
STUB = code
cur = init_off + len(STUB) + 0x40
cur = (cur + 0xFFF) & ~0xFFF
IMP_SIZE = cur
print(f'.imp RVA {IMP_RVA:08X} size {IMP_SIZE:X}  stubs {len(stub_va)}  init@{init_va:08X} len {len(STUB)}')

# ---------------- 组装 .imp ----------------
imp = bytearray(IMP_SIZE)
descs = []
for d, ns in bydll.items():
    descs.append((int_off[d], dllname_off[d], IMP_RVA + iat_off[d]))
descs.append((spec_int_off, dllname_off.get('msvcp90.dll', 0), 0x70D308 - BASE))
for i, (oft, nm, ft) in enumerate(descs):
    struct.pack_into('<IIIII', imp, i * 20, IMP_RVA + oft, 0, 0, IMP_RVA + nm, ft)
struct.pack_into('<IIIII', imp, len(descs) * 20, 0, 0, 0, 0, 0)

for d, ns in bydll.items():
    base_i = int_off[d]
    base_a = iat_off[d]
    for i, n in enumerate(ns):
        struct.pack_into('<I', imp, base_i + i * 4, IMP_RVA + byname_off[(d, n)])
        struct.pack_into('<I', imp, base_a + i * 4, IMP_RVA + byname_off[(d, n)])
    struct.pack_into('<I', imp, base_i + len(ns) * 4, 0)
    struct.pack_into('<I', imp, base_a + len(ns) * 4, 0)
struct.pack_into('<I', imp, spec_int_off, IMP_RVA + spec_byname_off)
struct.pack_into('<I', imp, spec_int_off + 4, 0)
imp[names_off:names_off + len(name_blob)] = name_blob
for (d, n), va in stub_va.items():
    o = va - IMP_VA
    struct.pack_into('<I', imp, o, 0x25FF)          # FF 25
    struct.pack_into('<I', imp, o + 2, imports[(d, n)])
imp[ret0_va - IMP_VA:ret0_va - IMP_VA + 3] = b'\xC2\x00\x00'
struct.pack_into('<I', imp, ret0_ptr_off, ret0_va)
imp[init_off:init_off + len(STUB)] = STUB


# ---- 资源目录（RT_MANIFEST）放在 .imp 尾部 ----
MANIFEST = open(r"D:/tmp/emu/app.manifest", 'rb').read()
RSRC_OFF = (init_off + len(STUB) + 0xF) & ~0xF
assert RSRC_OFF + 0x58 + len(MANIFEST) <= IMP_SIZE, (hex(RSRC_OFF), IMP_SIZE)
RSRC_RVA = IMP_RVA + RSRC_OFF
rsrc = bytearray(0x58 + len(MANIFEST))
struct.pack_into('<IIHHHH', rsrc, 0, 0, 0, 0, 0, 0, 1)
struct.pack_into('<II', rsrc, 0x10, 24, 0x80000000 | 0x18)
struct.pack_into('<IIHHHH', rsrc, 0x18, 0, 0, 0, 0, 0, 1)
struct.pack_into('<II', rsrc, 0x28, 1, 0x80000000 | 0x30)
struct.pack_into('<IIHHHH', rsrc, 0x30, 0, 0, 0, 0, 0, 1)
struct.pack_into('<II', rsrc, 0x40, 0, 0x48)
struct.pack_into('<IIII', rsrc, 0x48, RSRC_RVA + 0x58, len(MANIFEST), 0, 0)
rsrc[0x58:] = MANIFEST
imp[RSRC_OFF:RSRC_OFF + len(rsrc)] = rsrc
RSRC_SIZE = len(rsrc)
print('rsrc dir @', hex(RSRC_RVA), 'size', RSRC_SIZE)

# ---------------- 改写镜像 ----------------
IMG_HI = BASE + len(img)
# 1) 5201 直连 E8/E9
n_rew = 0
for site, t, kind in direct_sites:
    key = direct[t]
    sv = stub_va[key]
    o = site - BASE
    assert img[o] in (0xE8, 0xE9), (hex(site), hex(img[o]))
    rel = sv - (site + 5)
    assert -0x80000000 <= rel < 0x80000000
    struct.pack_into('<i', img, o + 1, rel)
    n_rew += 1
print('rewrote direct call sites:', n_rew)

# 2) thunk 间接站点
n_thk = 0
for e in thunk_sites:
    site = e['site']
    if e['kind'] == 'api':
        key = (e['dll'], e['name'])
        slot = imports[key]
    elif e['kind'] == 'stub':
        slot = IMP_VA + ret0_ptr_off
    else:
        continue
    # 站点在 thunk 区，稍后写入 thunk 段
    e['_slot'] = slot
    n_thk += 1
print('thunk sites to patch:', n_thk)

# 3) 特殊槽终止符
struct.pack_into('<I', img, 0x70D30C - BASE, 0)
struct.pack_into('<I', img, 0x70D78C - BASE, 0)

# ---------------- thunk 段 ----------------
thkA = bytearray(rd(THKA[0], THKA[1] - THKA[0]))
thkB = bytearray(rd(THKB[0], THKB[1] - THKB[0]))
for e in thunk_sites:
    if '_slot' not in e:
        continue
    site = e['site']
    for (lo, hi), blob in ((THKA, thkA), (THKB, thkB)):
        if lo <= site < hi:
            o = site - lo
            assert blob[o] == 0xFF and blob[o + 1] in (0x25, 0x15), (hex(site), blob[o:o + 2].hex())
            struct.pack_into('<I', blob, o + 2, e['_slot'])
            break
    else:
        print('  !! site not in thunk regions:', hex(site))

# ---------------- 节表 ----------------
shellbuf = bytearray(img[0x8B0000:0x8B1000])
for i, a in enumerate(FIX):
    struct.pack_into('<I', shellbuf, i * 4, a)
SECTIONS = [
    ('.text', 0x1000, 0x5E4000, bytes(img[0x1000:0x5E5000]), 0xE0000060),
    ('.data', 0x5E5000, 0x5C000, bytes(img[0x5E5000:0x641000]), 0xC0000040),
    ('.pack', 0x641000, 0x26F000, bytes(img[0x641000:0x8B0000]), 0xC0000040),
    ('.shell', 0x8B0000, 0x1000, bytes(shellbuf), 0xC0000040),
    ('.imp', IMP_RVA, IMP_SIZE, bytes(imp), 0xE0000060),
    ('.thkA', THKA_NEW_RVA, 0x170000, bytes(thkA), 0xC0000040),
    ('.thkB', THKB_NEW_RVA, 0xE1000, bytes(thkB), 0xC0000040),
]
SIZE_OF_IMAGE = (THKB_NEW_RVA + 0xE1000 + 0xFFF) & ~0xFFF

FA = 0x200
SA = 0x1000
hdr_size = 0x40 + 4 + 20 + 0xE0 + len(SECTIONS) * 40
SIZE_OF_HEADERS = (hdr_size + FA - 1) // FA * FA
print('SizeOfHeaders', hex(SIZE_OF_HEADERS), 'SizeOfImage', hex(SIZE_OF_IMAGE))

out = bytearray(SIZE_OF_HEADERS)
# DOS
out[0:2] = b'MZ'
struct.pack_into('<I', out, 0x3C, 0x40)
# PE
o = 0x40
out[o:o + 4] = b'PE\x00\x00'
struct.pack_into('<HHIIIHH', out, o + 4, 0x14C, len(SECTIONS), 0, 0, 0, 0xE0, 0x0102)
oo = o + 24
# 逐字段写 Optional Header
struct.pack_into('<H', out, oo + 0, 0x10B)          # Magic
struct.pack_into('<B', out, oo + 2, 9)              # MajorLinkerVersion
struct.pack_into('<B', out, oo + 3, 0)              # MinorLinkerVersion
struct.pack_into('<I', out, oo + 4, 0x5E4000)       # SizeOfCode
struct.pack_into('<I', out, oo + 8, 0x5E4000)       # SizeOfInitializedData
struct.pack_into('<I', out, oo + 12, 0)             # SizeOfUninitializedData
struct.pack_into('<I', out, oo + 16, init_va - BASE)  # AddressOfEntryPoint
struct.pack_into('<I', out, oo + 20, 0x1000)        # BaseOfCode
struct.pack_into('<I', out, oo + 24, 0x5E5000)      # BaseOfData
struct.pack_into('<I', out, oo + 28, BASE)          # ImageBase
struct.pack_into('<I', out, oo + 32, SA)            # SectionAlignment
struct.pack_into('<I', out, oo + 36, FA)            # FileAlignment
struct.pack_into('<H', out, oo + 40, 6)             # MajorOSVersion
struct.pack_into('<H', out, oo + 42, 0)
struct.pack_into('<H', out, oo + 44, 0)
struct.pack_into('<H', out, oo + 46, 0)
struct.pack_into('<H', out, oo + 48, 6)             # MajorSubsystemVersion
struct.pack_into('<H', out, oo + 50, 0)
struct.pack_into('<I', out, oo + 52, 0)             # Win32VersionValue
struct.pack_into('<I', out, oo + 56, SIZE_OF_IMAGE)
struct.pack_into('<I', out, oo + 60, SIZE_OF_HEADERS)
struct.pack_into('<I', out, oo + 64, 0)             # CheckSum
struct.pack_into('<H', out, oo + 68, 2)             # Subsystem GUI
struct.pack_into('<H', out, oo + 70, 0)             # DllCharacteristics
struct.pack_into('<I', out, oo + 72, 0x100000)
struct.pack_into('<I', out, oo + 76, 0x1000)
struct.pack_into('<I', out, oo + 80, 0x100000)
struct.pack_into('<I', out, oo + 84, 0x1000)
struct.pack_into('<I', out, oo + 88, 0)             # LoaderFlags
struct.pack_into('<I', out, oo + 92, 16)            # NumberOfRvaAndSizes
# Data directories
dd = oo + 96
struct.pack_into('<II', out, dd + 1 * 8, IMP_RVA, size_desc)      # IMPORT
iat_total = sum((len(ns) + 1) * 4 for ns in bydll.values())
struct.pack_into('<II', out, dd + 12 * 8, IMP_RVA + min(iat_off.values()), iat_total)  # IAT
struct.pack_into('<II', out, dd + 2 * 8, RSRC_RVA, RSRC_SIZE)   # RESOURCE

# 节表
so = oo + 0xE0
raw = SIZE_OF_HEADERS
for i, (nm, rva, vsz, data, ch) in enumerate(SECTIONS):
    rsz = (len(data) + FA - 1) // FA * FA
    struct.pack_into('<8sIIIIIIHHI', out, so + i * 40,
                     nm.encode().ljust(8, b'\x00'), vsz, rva, rsz, raw, 0, 0, 0, 0, ch)
    raw += rsz

# 写数据
for nm, rva, vsz, data, ch in SECTIONS:
    rsz = (len(data) + FA - 1) // FA * FA
    ptr = struct.unpack_from('<I', out, so + [s[0] for s in SECTIONS].index(nm) * 40 + 20)[0]
    if len(out) < ptr + rsz:
        out.extend(b'\x00' * (ptr + rsz - len(out)))
    out[ptr:ptr + len(data)] = data

os.makedirs(os.path.dirname(OUT), exist_ok=True)
open(OUT, 'wb').write(out)
print('wrote', OUT, len(out), 'bytes')
print('EP VA', hex(BASE + struct.unpack_from("<I", out, oo + 16)[0]))
