import struct, os, sys

FA, SA = 0x200, 0x1000
BASE = 0x400000
code = b'\xC3' + b'\x90' * 0xFF      # ret
nsec = 1
hdr = 0x40 + 4 + 20 + 0xE0 + nsec * 40
SOH = (hdr + FA - 1) // FA * FA
out = bytearray(SOH)
out[0:2] = b'MZ'
struct.pack_into('<I', out, 0x3C, 0x40)
o = 0x40
out[o:o + 4] = b'PE\x00\x00'
struct.pack_into('<HHIIIHH', out, o + 4, 0x14C, nsec, 0, 0, 0, 0xE0, 0x0102)
oo = o + 24
struct.pack_into('<H', out, oo + 0, 0x10B)
out[oo + 2] = 9
out[oo + 3] = 0
struct.pack_into('<I', out, oo + 4, 0x1000)
struct.pack_into('<I', out, oo + 8, 0x1000)
struct.pack_into('<I', out, oo + 12, 0)
struct.pack_into('<I', out, oo + 16, 0x1000)
struct.pack_into('<I', out, oo + 20, 0x1000)
struct.pack_into('<I', out, oo + 24, 0x2000)
struct.pack_into('<I', out, oo + 28, BASE)
struct.pack_into('<I', out, oo + 32, SA)
struct.pack_into('<I', out, oo + 36, FA)
struct.pack_into('<H', out, oo + 40, 6)
struct.pack_into('<H', out, oo + 48, 6)
struct.pack_into('<I', out, oo + 56, 0x3000)
struct.pack_into('<I', out, oo + 60, SOH)
struct.pack_into('<I', out, oo + 64, 0)
struct.pack_into('<H', out, oo + 68, 2)
struct.pack_into('<H', out, oo + 70, 0)
struct.pack_into('<I', out, oo + 72, 0x100000)
struct.pack_into('<I', out, oo + 76, 0x1000)
struct.pack_into('<I', out, oo + 80, 0x100000)
struct.pack_into('<I', out, oo + 84, 0x1000)
struct.pack_into('<I', out, oo + 88, 0)
struct.pack_into('<I', out, oo + 92, 16)
so = oo + 0xE0
rsz = (len(code) + FA - 1) // FA * FA
struct.pack_into('<8sIIIIIIHHI', out, so,
                 b'.text\x00\x00\x00', 0x1000, 0x1000, rsz, SOH, 0, 0, 0, 0, 0xE0000060)
out.extend(b'\x00' * (SOH + rsz - len(out)))
out[SOH:SOH + len(code)] = code
p = r'D:/tmp/mini.exe'
open(p, 'wb').write(out)
print('wrote', p, len(out))
