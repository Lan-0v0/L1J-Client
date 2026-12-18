import struct, sys

SRC = r"D:/tmp/tw_unpacked.exe"
dst = sys.argv[1]
keepnames = sys.argv[2].split(',')
d = bytearray(open(SRC, 'rb').read())
o = 0x40 + 4 + 20
so = o + 0xE0
n = struct.unpack_from('<H', d, 0x44 + 2)[0]
secs = []
for i in range(n):
    hdr = bytes(d[so + i * 40:so + i * 40 + 40])
    nm = hdr[:8].rstrip(b'\x00').decode()
    secs.append((nm, hdr))
keep = [s for s in secs if s[0] in keepnames]
newsec = b''.join(h for _, h in keep)
d[so:so + len(newsec)] = newsec
for j in range(len(keep), n):
    d[so + j * 40:so + j * 40 + 40] = b'\x00' * 40
struct.pack_into('<H', d, 0x44 + 2, len(keep))
last = max(struct.unpack_from('<I', h, 12)[0] + struct.unpack_from('<I', h, 8)[0] for _, h in keep)
soi = (last + 0xFFF) & ~0xFFF
struct.pack_into('<I', d, o + 56, soi)
if '.imp' not in keepnames:
    struct.pack_into('<II', d, o + 96 + 8, 0, 0)
    struct.pack_into('<II', d, o + 96 + 12 * 8, 0, 0)
open(dst, 'wb').write(d)
print('wrote', dst, 'sections', len(keep), 'SizeOfImage', hex(soi))
