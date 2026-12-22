import struct, re

PAK = r"E:\天堂备份文件\自研客户端\TW13032701.bin"
b = open(PAK, 'rb').read()
pe = struct.unpack_from('<I', b, 0x3c)[0]
nsec = struct.unpack_from('<H', b, pe + 6)[0]
optsz = struct.unpack_from('<H', b, pe + 20)[0]
base = struct.unpack_from('<I', b, pe + 24 + 28)[0]
off = pe + 24 + optsz
secs = []
for i in range(nsec):
    name = b[off:off+8].rstrip(b'\x00').decode('latin1')
    vsz, va, rawsz, raw = struct.unpack_from('<IIII', b, off + 8)
    secs.append((name, va, vsz, raw, rawsz))
    off += 40

def va2off(va):
    rva = va - base
    for name, sva, vsz, raw, rawsz in secs:
        if sva <= rva < sva + max(vsz, rawsz):
            return raw + (rva - sva)
    return None

tbl = b[va2off(0x537790):va2off(0x537790) + 256]

src = open(r"D:\Game\天堂\L1J-Client-src\src\game\f_130000.c", encoding='utf-8', errors='replace').read().splitlines()
start = next(i for i, l in enumerate(src) if 'DAT_00537790' in l and 'switch' in l)
case2fn = {}
cur = None
for l in src[start+1:]:
    m = re.match(r'\s*case (0x[0-9a-fA-F]+|\d+):', l)
    if m:
        v = m.group(1)
        cur = int(v, 16) if v.startswith('0x') else int(v)
        continue
    m2 = re.match(r'\s*(FUN_\w+)\(param_1\);', l)
    if m2 and cur is not None:
        case2fn.setdefault(cur, []).append(m2.group(1))
        cur = None
    if re.match(r'\s*default:', l):
        break

print("cases parsed:", len(case2fn))
for op in (3, 185, 122, 113, 63, 148, 127, 144, 195, 200, 232, 149, 126):
    n = tbl[op]
    print("opcode", op, "norm", n, "->", case2fn.get(n))
print("dup norm values:", {v: [op for op in range(256) if tbl[op] == v][:8] for v in (tbl[3], tbl[200])})
