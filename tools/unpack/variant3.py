import struct, sys

SRC = r"D:/tmp/tw_unpacked.exe"
dst = sys.argv[1]
NEW_A = int(sys.argv[2], 16)
NEW_B = int(sys.argv[3], 16)
d = bytearray(open(SRC, 'rb').read())
o = 0x40 + 4 + 20
so = o + 0xE0
n = struct.unpack_from('<H', d, 0x44 + 2)[0]
for i in range(n):
    nm = d[so + i * 40:so + i * 40 + 8].rstrip(b'\x00').decode()
    if nm == '.thkA':
        struct.pack_into('<I', d, so + i * 40 + 12, NEW_A)
    elif nm == '.thkB':
        struct.pack_into('<I', d, so + i * 40 + 12, NEW_B)
last = 0
for i in range(n):
    va = struct.unpack_from('<I', d, so + i * 40 + 12)[0]
    vs = struct.unpack_from('<I', d, so + i * 40 + 8)[0]
    last = max(last, va + vs)
struct.pack_into('<I', d, o + 56, (last + 0xFFF) & ~0xFFF)
open(dst, 'wb').write(d)
print('wrote', dst, 'SizeOfImage', hex(struct.unpack_from('<I', d, o + 56)[0]))
