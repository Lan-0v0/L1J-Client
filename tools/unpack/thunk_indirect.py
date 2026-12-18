import ctypes, struct, json, collections
k = ctypes.WinDLL('kernel32', use_last_error=True)
k.OpenProcess.restype = ctypes.c_void_p
hp = k.OpenProcess(0x0400 | 0x0010, False, 7768)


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


REGIONS = [(0x2D00000, 0x2E70000), (0x5DF0000, 0x5ED1000), (0x5E00000, 0x5E10000)]
IMG_LO, IMG_HI = 0x400000, 0xCB1000


def in_reg(a):
    return any(lo <= a < hi for lo, hi in REGIONS)


data = {}
for lo, hi in REGIONS:
    data[(lo, hi)] = rd(lo, hi - lo)
    print(f'read {lo:08X}..{hi:08X}  {hi-lo} bytes, nonzero={sum(1 for b in data[(lo,hi)] if b)}')

hits = collections.Counter()
detail = []
for (lo, hi), blob in data.items():
    n = len(blob)
    for i in range(n - 6):
        if blob[i] == 0xFF and blob[i + 1] in (0x25, 0x15):
            m = struct.unpack_from('<I', blob, i + 2)[0]
            if in_reg(m) or IMG_LO <= m < IMG_HI:
                hits['internal'] += 1
            elif 0x10000 < m < 0x10000000:
                hits['low'] += 1
                detail.append((lo + i, blob[i + 1], m))
            else:
                hits['ext'] += 1
                detail.append((lo + i, blob[i + 1], m))
print('indirect jmp/call:', dict(hits))
uniq = sorted(set(m for _, _, m in detail))
print('distinct mem operands:', len(uniq))
vals = {}
for m in uniq:
    b = rd(m, 4)
    vals[m] = struct.unpack('<I', b)[0] if len(b) == 4 else 0
json.dump({'detail': [[hex(a), op, hex(m)] for a, op, m in detail],
           'vals': {hex(m): v for m, v in vals.items()}},
          open(r"D:/tmp/emu/thunk_indirect.json", 'w'))
print('saved thunk_indirect.json')
for a, op, m in detail[:25]:
    print(f'  {a:08X} {"jmp" if op==0x25 else "call"} [{m:08X}] -> {vals[m]:08X}')
