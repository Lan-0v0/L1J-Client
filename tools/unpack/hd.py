import sys, os
D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
a = int(sys.argv[1], 16)
n = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x100
o = a - BASE
for i in range(0, n, 16):
    b = img[o + i:o + i + 16]
    hx = ' '.join(f'{x:02x}' for x in b)
    asc = ''.join(chr(x) if 32 <= x < 127 else '.' for x in b)
    print(f'{a+i:08X}  {hx:<47s}  |{asc}|')
