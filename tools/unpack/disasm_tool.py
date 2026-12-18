import sys, struct, json, os, bisect
sys.path.insert(0, r"D:/tmp/emu")
import capstone

D = r"D:/Game/天堂/需求文件工具与产出/_ghbuild/_re_lin/fresh_20261218"
img = open(os.path.join(D, "image_00400000.bin"), 'rb').read()
BASE = 0x400000
cs = json.load(open(r"D:/tmp/emu/callsites.json", encoding='utf-8'))
slot2api = {int(k, 16): v for k, v in cs['slot2api'].items()}
tgt2api = {int(k, 16): v for k, v in cs['tgt2api'].items()}
site_api = {int(s, 16): a for s, k, t, a in cs['calls']}

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = False
md.skipdata = True


def dis(start, size=0x200, stop_ret=False):
    code = img[start - BASE:start - BASE + size]
    out = []
    for i in md.disasm(code, start):
        note = ''
        if i.address in site_api:
            note = '   ; ' + site_api[i.address]
        else:
            if i.mnemonic == 'call' and i.op_str.startswith('0x'):
                t = int(i.op_str, 16)
                if t in tgt2api:
                    note = '   ; ' + tgt2api[t]
            if i.mnemonic == 'call' and i.op_str.startswith('dword ptr [0x'):
                try:
                    s = int(i.op_str.split('[')[1].split(']')[0], 16)
                    if s in slot2api:
                        note = '   ; ' + slot2api[s]
                except Exception:
                    pass
        out.append(f"{i.address:08X}  {i.bytes.hex():<20s} {i.mnemonic:<8s} {i.op_str}{note}")
        if stop_ret and i.mnemonic in ('ret', 'retn', 'int3'):
            break
    return "\n".join(out)


if __name__ == '__main__':
    a = int(sys.argv[1], 16)
    n = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x200
    print(dis(a, n))
