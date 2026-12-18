import struct, sys, os, shutil

SRC = r"D:/tmp/tw_unpacked.exe"
dst = sys.argv[1]
mode = sys.argv[2]
d = bytearray(open(SRC, 'rb').read())
o = 0x40 + 4 + 20
so = o + 0xE0
n = struct.unpack_from('<H', d, 0x44 + 2)[0]
print('sections', n)

if mode == 'nothunk':
    # 去掉 .thkA/.thkB
    keep = []
    for i in range(n):
        nm = d[so + i * 40:so + i * 40 + 8].rstrip(b'\x00').decode()
        if nm in ('.thkA', '.thkB'):
            continue
        keep.append(i)
    newsec = bytearray()
    for i in keep:
        newsec += d[so + i * 40:so + i * 40 + 40]
    d[so:so + len(newsec)] = newsec
    for j in range(len(keep), n):
        d[so + j * 40:so + j * 40 + 40] = b'\x00' * 40
    struct.pack_into('<H', d, 0x44 + 2, len(keep))
    struct.pack_into('<I', d, o + 56, 0x8B6000)   # SizeOfImage
elif mode == 'noimport':
    struct.pack_into('<II', d, o + 96 + 8, 0, 0)   # 清空 IMPORT 目录
    struct.pack_into('<II', d, o + 96 + 12 * 8, 0, 0)

open(dst, 'wb').write(d)
print('wrote', dst, len(d))
