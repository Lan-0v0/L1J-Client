import ctypes, struct, json, os, sys
from ctypes import wintypes

k32 = ctypes.WinDLL('kernel32', use_last_error=True)
k32.OpenProcess.restype = ctypes.c_void_p
k32.VirtualQueryEx.restype = ctypes.c_size_t

PID = 7768
hp = k32.OpenProcess(0x0400 | 0x0010, False, PID)
if not hp:
    raise SystemExit('OpenProcess failed %d' % ctypes.get_last_error())


class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p),
                ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', wintypes.DWORD),
                ('RegionSize', ctypes.c_size_t),
                ('State', wintypes.DWORD),
                ('Protect', wintypes.DWORD),
                ('Type', wintypes.DWORD)]


mbi = MBI()
addr = 0
regions = []
while addr < 0x100000000:
    r = k32.VirtualQueryEx(ctypes.c_void_p(hp), ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
    if not r:
        break
    regions.append(dict(base=mbi.BaseAddress or 0, size=mbi.RegionSize, state=mbi.State,
                        protect=mbi.Protect, type=mbi.Type, allocbase=mbi.AllocationBase or 0))
    addr = (mbi.BaseAddress or 0) + mbi.RegionSize
    if addr <= (mbi.BaseAddress or 0):
        break

print('regions:', len(regions))
MOD = 0x1000000  # MEM_IMAGE
for rg in regions:
    if rg['type'] == MOD and rg['base'] >= 0x400000 and rg['base'] < 0x10000000:
        print('IMAGE %08X size %08X prot %X alloc %08X' % (rg['base'], rg['size'], rg['protect'], rg['allocbase']))

json.dump(regions, open(r'D:/tmp/emu/memmap.json', 'w'))
print('saved memmap.json')

# probe interesting addresses
for a in (0x9E3000, 0x9E4000, 0x9E4400, 0x8B1000, 0x8B3000):
    for rg in regions:
        if rg['base'] <= a < rg['base'] + rg['size']:
            print('probe %08X -> region %08X+%08X prot %X type %X' % (a, rg['base'], rg['size'], rg['protect'], rg['type']))
            break
    else:
        print('probe %08X -> NOT MAPPED' % a)
