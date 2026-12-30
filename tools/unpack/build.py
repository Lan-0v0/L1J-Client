#!/usr/bin/env python3
"""无壳重建：oep_clean.bin + calls_new.json + slot_map.json -> TW13032701_unpacked.exe

输入（--oepdump / --calls / --slots 可改）:
  oepdump/oep_clean.bin   由 oepdump.c + dump_oep4.py 在 OEP 命中瞬间转储的 0x8B1000 字节干净镜像
  data/calls_new.json     6986 个导入调用点 [site_va, dll, name]（干净镜像里的 E8/E9 位置）
  data/slot_map.json      原始 IAT 槽位 VA -> [dll, name]（608 槽）

产物布局:
  节       .text .data .pack .shell .imp
  OEP      0x6CDA75
  导入     .imp 段内：descriptors + INT + IAT + names + 每个导入一个 FF25 桩
  补丁     0x4D5AF2 / 0x4E4320 直接固化（90 E9），与厂商登录器运行时补丁等价
  PE 头    OS/子系统版本 5.0（原版值；6.0 会让窗口边框多出 10px -> 1216x939）

用法:
  python build.py --oepdump oepdump/oep_clean.bin --out TW13032701_unpacked.exe
"""
import argparse
import collections
import hashlib
import json
import os
import struct

HERE = os.path.dirname(os.path.abspath(__file__))
BASE = 0x400000
OEP = 0x6CDA75
EXPECTED_MD5 = '7f45fc5f17f51c7973d63515f910c61a'
EXPECTED_SIZE = 9159168

# 厂商登录器在运行时打的补丁，直接固化进镜像（与厂商行为一致）:
#   0x4D5AF2: 0F 85 (jne -> RunTime Expired) -> 90 E9 (nop + jmp，永远跳过)
#   0x4E4320: 0F 8D (jge)                    -> 90 E9 (nop + jmp)
RUNTIME_PATCHES = ((0x4D5AF2, b'\x0f\x85'), (0x4E4320, b'\x0f\x8d'))

# 槽位补充：0x70D708 自动解析未命中（壳 thunk），按调用点核对为 wsprintfA
SLOT_FIXUPS = {0x70D708: ('user32.dll', 'wsprintfA')}

# Windows 7 兼容：导入模块名还原为传统系统模块
#   slot_map / calls 是在 Win10/11 上跟踪 API Set/前转目标得到的，大量 kernel32/user32 公共函数
#   被归到 kernelbase.dll，ole32 函数被归到 combase.dll；Win7 的 kernelbase 缺少 CharNextA 等
#   导出（启动直接弹「无法定位程序输入点 CharNextA 于 kernelbase.dll」），combase 也非 Win7
#   原生 COM 模块。统一还原为 Win7 自带且导出完整的 kernel32.dll / user32.dll / ole32.dll。
MODULE_FIXUPS = {'kernelbase.dll': 'kernel32.dll', 'combase.dll': 'ole32.dll'}
NAME_MODULE_FIXUPS = {('kernelbase.dll', 'CharNextA'): 'user32.dll'}


def fix_module(dll, name):
    d = dll.lower()
    return NAME_MODULE_FIXUPS.get((d, name), MODULE_FIXUPS.get(d, d))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--oepdump', default=os.path.join(HERE, 'oepdump', 'oep_clean.bin'), help='OEP 干净镜像')
    ap.add_argument('--calls', default=os.path.join(HERE, 'data', 'calls_new.json'), help='调用点表')
    ap.add_argument('--slots', default=os.path.join(HERE, 'data', 'slot_map.json'), help='原 IAT 槽位表')
    ap.add_argument('--out', default=os.path.join(HERE, 'TW13032701_unpacked.exe'), help='输出 exe')
    args = ap.parse_args()

    img = bytearray(open(args.oepdump, 'rb').read())
    assert len(img) == 0x8B1000, ('oep_clean.bin 大小应为 0x8B1000', len(img))
    print('base image: %s (%d bytes)' % (args.oepdump, len(img)))

    for va, want in RUNTIME_PATCHES:
        o = va - BASE
        assert bytes(img[o:o + 2]) == want, (hex(va), bytes(img[o:o + 2]).hex())
        img[o:o + 2] = b'\x90\xe9'
    print('baked runtime patches: 0x4D5AF2, 0x4E4320')

    calls = [[site, fix_module(dll, name), name] for site, dll, name in json.load(open(args.calls, encoding='utf-8'))]
    slot_map = {int(k, 16): (fix_module(v[0], v[1]), v[1]) for k, v in json.load(open(args.slots, encoding='utf-8')).items()}
    slot_map.update(SLOT_FIXUPS)
    slot_map = {va: (fix_module(d, n), n) for va, (d, n) in slot_map.items()}
    print('calls', len(calls), 'slots', len(slot_map))

    # 1) 普通导入（给 call-site 改写用的桩）
    imports = collections.OrderedDict()
    for site, dll, name in calls:
        imports.setdefault((dll.lower(), name), None)
    bydll = collections.OrderedDict()
    for (d, n) in imports:
        bydll.setdefault(d, []).append(n)

    # 2) 原 IAT 槽位的连续段（每个 DLL 内按地址排序切分；按原槽 VA 还原 IAT，供游戏内部读槽的地方用）
    by_dll_slots = collections.defaultdict(list)
    for va, (dll, name) in slot_map.items():
        by_dll_slots[dll].append((va, name))
    runs = []
    for dll, items in by_dll_slots.items():
        items.sort()
        cur = [items[0]]
        for va, name in items[1:]:
            if va == cur[-1][0] + 4:
                cur.append((va, name))
            else:
                runs.append((dll, cur))
                cur = [(va, name)]
        runs.append((dll, cur))
    print('dlls', len(bydll), 'imports', len(imports), 'slot runs', len(runs))

    # ---------------- .imp 布局 ----------------
    IMP_RVA = 0x8B1000
    IMP_VA = BASE + IMP_RVA
    ndesc = len(bydll) + len(runs) + 1
    cur = ndesc * 20
    int_off = {}
    iat_off = {}
    for d, ns in bydll.items():
        int_off[d] = cur
        cur += (len(ns) + 1) * 4
    for d, ns in bydll.items():
        iat_off[d] = cur
        cur += (len(ns) + 1) * 4
    run_int_off = []
    for dll, items in runs:
        run_int_off.append(cur)
        cur += (len(items) + 1) * 4
    names_off = cur
    name_blob = bytearray()

    def add_name(s):
        o = len(name_blob)
        name_blob.extend(s.encode() + b'\x00')
        if len(name_blob) % 2:
            name_blob.append(0)
        return names_off + o

    def add_byname(s):
        o = len(name_blob)
        name_blob.extend(b'\x00\x00' + s.encode() + b'\x00')   # IMAGE_IMPORT_BY_NAME 必须带 2 字节 Hint
        if len(name_blob) % 2:
            name_blob.append(0)
        return names_off + o

    dllname_off = {d: add_name(d) for d in list(bydll.keys()) + [r[0] for r in runs]}
    byname_off = {}
    for d, ns in bydll.items():
        for n in ns:
            byname_off.setdefault((d, n), add_byname(n))
    for dll, items in runs:
        for va, n in items:
            byname_off.setdefault((dll, n), add_byname(n))
    cur = names_off + len(name_blob)
    cur = (cur + 3) & ~3
    for (d, n) in imports:
        imports[(d, n)] = IMP_VA + iat_off[d] + bydll[d].index(n) * 4
    stub_va = {}
    for (d, n) in imports:
        stub_va[(d, n)] = IMP_VA + cur
        cur += 8
    cur = (cur + 0xFFF) & ~0xFFF
    # 保持与原无壳基线相同的 .imp 节大小（0xC000）：下游 C 模块固定 VA 依赖 SizeOfImage 不变
    IMP_SIZE = max(cur, 0xC000)
    print('.imp RVA %08X size %X stubs %d' % (IMP_RVA, IMP_SIZE, len(stub_va)))

    imp = bytearray(IMP_SIZE)
    di = 0
    for d, ns in bydll.items():
        struct.pack_into('<IIIII', imp, di * 20, IMP_RVA + int_off[d], 0, 0,
                         IMP_RVA + dllname_off[d], IMP_RVA + iat_off[d])
        di += 1
    for ri, (dll, items) in enumerate(runs):
        first_va = items[0][0]
        # FirstThunk 写 RVA（= 原槽位 VA - BASE），加载器把解析结果写回原槽位
        struct.pack_into('<IIIII', imp, di * 20, IMP_RVA + run_int_off[ri], 0, 0,
                         IMP_RVA + dllname_off[dll], first_va - BASE)
        di += 1

    for d, ns in bydll.items():
        for i, n in enumerate(ns):
            struct.pack_into('<I', imp, int_off[d] + i * 4, IMP_RVA + byname_off[(d, n)])
            struct.pack_into('<I', imp, iat_off[d] + i * 4, IMP_RVA + byname_off[(d, n)])
    for ri, (dll, items) in enumerate(runs):
        for i, (va, n) in enumerate(items):
            struct.pack_into('<I', imp, run_int_off[ri] + i * 4, IMP_RVA + byname_off[(dll, n)])
    imp[names_off:names_off + len(name_blob)] = name_blob
    for (d, n), va in stub_va.items():
        o = va - IMP_VA
        struct.pack_into('<H', imp, o, 0x25FF)              # jmp dword ptr [IAT 槽]
        struct.pack_into('<I', imp, o + 2, imports[(d, n)])

    # ---------------- 改写调用点 ----------------
    n_rew = 0
    for site, dll, name in calls:
        sv = stub_va[(dll.lower(), name)]
        o = site - BASE
        assert img[o] in (0xE8, 0xE9), (hex(site), hex(img[o]))
        struct.pack_into('<i', img, o + 1, sv - (site + 5))
        n_rew += 1
    print('rewrote call sites:', n_rew)

    # ---------------- 节表 ----------------
    SECTIONS = [
        ('.text', 0x1000, 0x5E4000, bytes(img[0x1000:0x5E5000]), 0xE0000060),
        ('.data', 0x5E5000, 0x5C000, bytes(img[0x5E5000:0x641000]), 0xC0000040),
        ('.pack', 0x641000, 0x26F000, bytes(img[0x641000:0x8B0000]), 0xC0000040),
        ('.shell', 0x8B0000, 0x1000, bytes(img[0x8B0000:0x8B1000]), 0xC0000040),
        ('.imp', IMP_RVA, IMP_SIZE, bytes(imp), 0xE0000060),
    ]
    SIZE_OF_IMAGE = (IMP_RVA + IMP_SIZE + 0xFFF) & ~0xFFF
    FA = 0x200
    SA = 0x1000
    hdr_size = 0x40 + 4 + 20 + 0xE0 + len(SECTIONS) * 40
    SIZE_OF_HEADERS = (hdr_size + FA - 1) // FA * FA
    print('SizeOfHeaders', hex(SIZE_OF_HEADERS), 'SizeOfImage', hex(SIZE_OF_IMAGE))
    out = bytearray(SIZE_OF_HEADERS)
    out[0:2] = b'MZ'
    struct.pack_into('<I', out, 0x3C, 0x40)
    o = 0x40
    out[o:o + 4] = b'PE\x00\x00'
    struct.pack_into('<HHIIIHH', out, o + 4, 0x14C, len(SECTIONS), 0, 0, 0, 0xE0, 0x0102)
    oo = o + 24
    struct.pack_into('<H', out, oo + 0, 0x10B)
    struct.pack_into('<B', out, oo + 2, 9)
    struct.pack_into('<I', out, oo + 4, 0x5E4000)
    struct.pack_into('<I', out, oo + 8, 0x5E4000)
    struct.pack_into('<I', out, oo + 16, OEP - BASE)
    struct.pack_into('<I', out, oo + 20, 0x1000)
    struct.pack_into('<I', out, oo + 24, 0x5E5000)
    struct.pack_into('<I', out, oo + 28, BASE)
    struct.pack_into('<I', out, oo + 32, SA)
    struct.pack_into('<I', out, oo + 36, FA)
    struct.pack_into('<H', out, oo + 40, 5)   # MajorOperatingSystemVersion: 原版 5.0（6.0 会让窗口变 1216x939）
    struct.pack_into('<H', out, oo + 42, 0)   # MinorOperatingSystemVersion
    struct.pack_into('<H', out, oo + 48, 5)   # MajorSubsystemVersion: 原版 5.0
    struct.pack_into('<H', out, oo + 50, 0)   # MinorSubsystemVersion
    struct.pack_into('<I', out, oo + 56, SIZE_OF_IMAGE)
    struct.pack_into('<I', out, oo + 60, SIZE_OF_HEADERS)
    struct.pack_into('<H', out, oo + 68, 2)
    struct.pack_into('<H', out, oo + 70, 0x8000)
    struct.pack_into('<I', out, oo + 72, 0x100000)
    struct.pack_into('<I', out, oo + 76, 0x1000)
    struct.pack_into('<I', out, oo + 80, 0x100000)
    struct.pack_into('<I', out, oo + 84, 0x1000)
    struct.pack_into('<I', out, oo + 92, 16)
    dd = oo + 96
    struct.pack_into('<II', out, dd + 1 * 8, IMP_RVA, ndesc * 20)
    struct.pack_into('<II', out, dd + 2 * 8, 0x5E5000, 0x5B248)
    iat_total = sum((len(ns) + 1) * 4 for ns in bydll.values())
    struct.pack_into('<II', out, dd + 12 * 8, IMP_RVA + min(iat_off.values()), iat_total)
    so = oo + 0xE0
    raw = SIZE_OF_HEADERS
    for i, (nm, rva, vsz, data, ch) in enumerate(SECTIONS):
        rsz = (len(data) + FA - 1) // FA * FA
        struct.pack_into('<8sIIIIIIHHI', out, so + i * 40,
                         nm.encode().ljust(8, b'\x00'), vsz, rva, rsz, raw, 0, 0, 0, 0, ch)
        raw += rsz
    for nm, rva, vsz, data, ch in SECTIONS:
        rsz = (len(data) + FA - 1) // FA * FA
        idx = [s[0] for s in SECTIONS].index(nm)
        ptr = struct.unpack_from('<I', out, so + idx * 40 + 20)[0]
        if len(out) < ptr + rsz:
            out.extend(b'\x00' * (ptr + rsz - len(out)))
        out[ptr:ptr + len(data)] = data
    outdir = os.path.dirname(os.path.abspath(args.out))
    os.makedirs(outdir, exist_ok=True)
    open(args.out, 'wb').write(out)
    md5 = hashlib.md5(out).hexdigest()
    print('wrote', args.out, len(out), 'bytes md5', md5)
    if md5 == EXPECTED_MD5:
        print('md5 == 参考产物 %s (%d bytes)' % (EXPECTED_MD5, EXPECTED_SIZE))


if __name__ == '__main__':
    main()
