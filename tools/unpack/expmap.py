#!/usr/bin/env python3
"""VA -> 模块!导出名 解析器。

给定某次运行采集的 modules.json（dump_oep4.py 产出：每个已加载模块的 base/size/path），
对任意 VA 找到所属模块，并解析该模块磁盘 PE 的导出表（EAT），返回命中的导出名。

注意：模块在内存里的布局与磁盘不同（RVA 相同），所以只解析导出目录里的 RVA，
按磁盘节表换算文件偏移；实际地址 = 模块 base + 导出函数 RVA。
"""
import json
import os
import struct

HERE = os.path.dirname(os.path.abspath(__file__))
MODS_JSON = os.environ.get('L1J_MODULES', os.path.join(HERE, 'oepdump', 'modules.json'))
GAMEDIR = os.environ.get('L1J_CLIENT_DIR', 'E:/天堂备份文件/自研客户端/')

mods = None


def load_modules(path=None):
    """加载 modules.json（默认 oepdump/modules.json）；重复调用会清空导出缓存。"""
    global mods
    mods = json.load(open(path or MODS_JSON, encoding='utf-8'))
    _cache.clear()
    return mods


if os.path.exists(MODS_JSON):
    load_modules()


def local_path(p):
    """把模块路径映射到本机可读的磁盘路径（客户端目录优先，其次 SysWOW64）。"""
    p = p.replace('\\', '/')
    bn = p.split('/')[-1]
    if os.path.exists(GAMEDIR + bn):
        return GAMEDIR + bn
    if p.lower().startswith('c:/windows/system32/') or p.lower().startswith('c:/windows/syswow64/'):
        cand = 'C:/Windows/SysWOW64/' + p.split('/')[-1]
        if os.path.exists(cand):
            return cand
    if os.path.exists(p):
        return p
    return None


_cache = {}


def exports_for(m):
    """返回 {函数 RVA: [(导出名, None=普通导出 | 'fwd:转发目标')]}。"""
    key = m['base']
    if key in _cache:
        return _cache[key]
    lp = local_path(m.get('path') or '')
    if not lp:
        _cache[key] = {}
        return {}
    d = open(lp, 'rb').read()
    e = struct.unpack_from('<I', d, 0x3C)[0]
    nsec = struct.unpack_from('<H', d, e + 6)[0]
    optsz = struct.unpack_from('<H', d, e + 20)[0]
    opt = e + 24
    magic = struct.unpack_from('<H', d, opt)[0]
    ddoff = opt + (96 if magic == 0x10B else 112)
    exp_rva, exp_sz = struct.unpack_from('<II', d, ddoff)
    so = opt + optsz
    secs = []
    for i in range(nsec):
        nm, vsz, rva, rsz, ptr = struct.unpack_from('<8sIIII', d, so + i * 40)
        secs.append((rva, vsz, ptr, rsz))

    def r2o(r):
        for rva, vsz, ptr, rsz in secs:
            if rva <= r < rva + max(vsz, rsz):
                return ptr + (r - rva)
        return None

    out = {}
    if exp_rva:
        eo = r2o(exp_rva)
        if eo is not None:
            nfun, nnam, afun, anam, aord = struct.unpack_from('<IIIII', d, eo + 20)
            for i in range(nnam):
                nrva = struct.unpack_from('<I', d, r2o(anam) + i * 4)[0]
                no = r2o(nrva)
                if no is None:
                    continue
                end = d.index(b'\x00', no)
                name = d[no:end].decode('latin1')
                ordi = struct.unpack_from('<H', d, r2o(aord) + i * 2)[0]
                frva = struct.unpack_from('<I', d, r2o(afun) + ordi * 4)[0]
                if exp_rva <= frva < exp_rva + exp_sz:
                    fo = r2o(frva)
                    fend = d.index(b'\x00', fo)
                    fwd = d[fo:fend].decode('latin1')
                    out.setdefault(frva, []).append((name, 'fwd:' + fwd))
                else:
                    out.setdefault(frva, []).append((name, None))
    _cache[key] = out
    return out


def resolve(va):
    """VA -> (模块名, 模块内 RVA, [(导出名, 转发信息)])；找不到模块返回 None。"""
    for m in mods:
        if m['base'] <= va < m['base'] + m['size']:
            ex = exports_for(m)
            rva = va - m['base']
            names = ex.get(rva)
            return m['name'], rva, names
    return None
