# -*- coding: utf-8 -*-
"""从厂商 login.dll 中提取原版 LinHelperZ 的 8 个 DLGTEMPLATEEX 模板 → ../src/dlgtmpl.h
用法: python gen_dlgtmpl.py <login.dll> [输出路径]
（仅在需要重新生成布局头文件时使用；产物 src/dlgtmpl.h 已入库）"""
import struct, sys, os

def parse(b, off, n):
    p = off
    ver, sig, helpid, exstyle, style = struct.unpack_from('<HHIII', b, p); p += 16
    cdit = struct.unpack_from('<H', b, p)[0]; p += 2
    x, y, cx, cy = struct.unpack_from('<hhhh', b, p); p += 8
    def gets(p):
        if struct.unpack_from('<H', b, p)[0] == 0xFFFF: return p + 4
        while not (b[p] == 0 and b[p + 1] == 0): p += 2
        return p + 2
    p = gets(p)                      # menu
    p = gets(p)                      # class
    p = gets(p)                      # title
    if style & 0x40:
        p += 2                       # pointsize
        p += 4                       # weight, italic, charset
        p = gets(p)                  # typeface
    for _ in range(cdit):
        if p % 4: p = (p + 3) & ~3
        p += 12 + 8 + 4              # helpid/exstyle/style, rect, id
        p = gets(p); p = gets(p)     # class, title
        extra = struct.unpack_from('<H', b, p)[0]; p += 2 + extra
    assert p - off < n, 'parse overrun'
    return p

def main():
    dll = sys.argv[1]
    out = sys.argv[2] if len(sys.argv) > 2 else os.path.join(os.path.dirname(__file__), '..', 'src', 'dlgtmpl.h')
    d = open(dll, 'rb').read()
    # 8 个模板按签名扫描后解析（过滤掉解析失败/超大者）
    cand, i = [], 0
    while True:
        j = d.find(b'\x01\x00\xff\xff', i)
        if j < 0: break
        i = j + 1
        try:
            e = parse(d, j, 0x2000)
            if 60 < e - j < 0x1000: cand.append((j, e))
        except Exception:
            pass
    assert len(cand) >= 8, len(cand)
    names = ['TMPL_MAIN', 'TMPL_PAGE_HP', 'TMPL_PAGE_AID', 'TMPL_PAGE_STATUS',
             'TMPL_PAGE_DEL', 'TMPL_PAGE_TALK', 'TMPL_PAGE_OTHER', 'TMPL_PAGE_TIMER']
    L = ['/* 自动生成：从原版 LinHelperZ 对话框资源提取的 DLGTEMPLATEEX 布局模板（仅界面布局数据）',
         ' * 来源：厂商 login.dll 内 8 个 DLGTEMPLATEEX 模板块，对应 IDD 1000(主窗口) / 1001..1007(7 个页面)。',
         ' * 重新生成脚本：src/login_self/tools/gen_dlgtmpl.py */',
         '#ifndef LOGIN_SELF_DLGTMPL_H', '#define LOGIN_SELF_DLGTMPL_H', '']
    for (off, end), nm in zip(cand[:8], names):
        blob = d[off:end]
        L.append('/* %s: %d B */' % (nm, len(blob)))
        L.append('static const unsigned char %s[] __attribute__((aligned(4))) = {' % nm)
        for k in range(0, len(blob), 16):
            L.append('  ' + ','.join('0x%02X' % c for c in blob[k:k + 16]) + ',')
        L.append('};\n')
    L.append('#endif')
    open(out, 'w', encoding='utf-8').write('\n'.join(L))
    print('wrote', out)

if __name__ == '__main__':
    main()
