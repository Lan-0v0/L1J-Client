#!/usr/bin/env python3
"""把「旧动态转储里的调用点表」映射到「OEP 干净镜像里的调用点」，产出 calls_new.json。

为什么需要映射：
  旧表（data/final_calls.json，6986 条 [site, dll, name]）是在运行中的进程内存里扫出来的，
  镜像已经被壳/CRT/程序自己改过（OEP 瞬间与稳态之间代码有 1 字节级位移），调用点 VA 不能直接沿用。
  做法是在旧镜像每个调用点后取 2~4 条指令的助记符签名，在干净镜像中 ±3 字节窗口里找唯一匹配；
  多候选时用导出名一致性过滤；仍无法定位的按导出名序列做 difflib 对齐。

输入/输出（默认相对本脚本）:
  --old-image   旧动态转储 image_00400000.bin（9,113,600 B；需自行用旧方法从运行中的原客户端转储）
  --oepdump     dump_oep4.py 的输出目录（oep_clean.bin / modules.json / runinfo.json）
  --calls       data/final_calls.json
  --out         data/calls_new.json

人工审计纠正（见 EXPORT_FIXES）：原表把 3 处 LoadIconA 错标成 LoadCursorW，生成后统一纠正。
"""
import argparse
import collections
import difflib
import json
import os
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import capstone  # noqa: E402
import expmap  # noqa: E402
from expmap import resolve  # noqa: E402

BASE = 0x400000

# 人工审计纠正：这 3 处调用前是 push 0x7B(=IDI_APPLICATION) / push hInstance([0x7AB4C8])，
# 目标 thunk 0x5D50000 对应 user32!LoadIconA（IAT 槽 0x70D7BC）；真正的 LoadCursorW
# 目标 thunk 是 0x5D90000。误标会让 LoadIconA 解析到错误的 IAT 槽 -> 窗口类 hIcon 为 NULL
# -> 标题栏退回 Windows 默认图标（原版是红底 Lineage 标）。
EXPORT_FIXES = {
    '0x4d4525': 'LoadIconA',
    '0x4d4557': 'LoadIconA',
    '0x6e64d0': 'LoadIconA',
}

# 目标落在壳 thunk 页（oepdump/runinfo.json 的 regions）里的 5 个调用点：签名字节在旧/新镜像间不同，
# 自动匹配落空；按旧表 final_calls 的名称 + 目标 thunk 手工补回（共 6986 条）。
MANUAL_CALLS = [
    [0x4d53ad, 'kernel32.dll', 'GetLastError'],
    [0x6e6302, 'ntdll.dll', 'RtlSetLastWin32Error'],
    [0x6e6308, 'kernelbase.dll', 'RaiseException'],
    [0x6e6614, 'user32.dll', 'GetDlgItem'],
    [0x6e6722, 'advapi32.dll', 'RegQueryInfoKeyA'],
]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--old-image', required=True, help='旧动态转储 image_00400000.bin')
    ap.add_argument('--oepdump', default=os.path.join(HERE, 'oepdump'), help='oepdump 输出目录')
    ap.add_argument('--calls', default=os.path.join(HERE, 'data', 'final_calls.json'))
    ap.add_argument('--out', default=os.path.join(HERE, 'data', 'calls_new.generated.json'))
    args = ap.parse_args()

    new = open(os.path.join(args.oepdump, 'oep_clean.bin'), 'rb').read()
    old = open(args.old_image, 'rb').read()
    calls = json.load(open(args.calls, encoding='utf-8'))['calls']
    expmap.load_modules(os.path.join(args.oepdump, 'modules.json'))
    mods = expmap.mods
    ri = json.load(open(os.path.join(args.oepdump, 'runinfo.json'), encoding='utf-8'))

    valid_ranges = [(m['base'], m['base'] + m['size']) for m in mods]
    valid_ranges += [(r['base'], r['base'] + r['size']) for r in ri['regions']]

    def valid_tgt(t):
        if BASE <= t < BASE + len(new):
            return False
        for a, b in valid_ranges:
            if a <= t < b:
                return True
        return False

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.skipdata = True

    def sig(img, site, k=4):
        o = site - BASE + 5
        out = []
        for ins in md.disasm(img[o:o + 60], site + 5):
            if ins.mnemonic == 'nop':
                continue
            if ins.mnemonic.startswith('j') or ins.mnemonic in ('call', 'loop'):
                out.append((ins.mnemonic, ''))
            else:
                out.append((ins.mnemonic, ins.op_str))
            if len(out) >= k:
                break
        return tuple(out)

    _sigc = {}

    def nsig(c, k):
        key = (c, k)
        if key not in _sigc:
            _sigc[key] = sig(new, c, k)
        return _sigc[key]

    def tgt_at(img, site):
        o = site - BASE
        return (site + 5 + struct.unpack_from('<i', img, o + 1)[0]) & 0xFFFFFFFF

    def check_exp(ns, dll, name):
        t = tgt_at(new, ns)
        r = resolve(t)
        if r and r[2]:
            return name in [x for x, _ in r[2]]
        return True  # thunk / 无法解析的导出：不判冲突

    remap = {}
    fails = []
    for site, dll, name in calls:
        best = None
        for k in (4, 3, 2):
            so = sig(old, site, k)
            cands = []
            for c in range(site - 3, site + 4):
                co = c - BASE
                if new[co] not in (0xE8, 0xE9):
                    continue
                if not valid_tgt(tgt_at(new, c)):
                    continue
                if nsig(c, k) == so:
                    cands.append(c)
            if len(cands) == 1:
                best = cands[0]
                break
            if len(cands) > 1:
                f = [c for c in cands if check_exp(c, dll, name)]
                if len(f) == 1:
                    best = f[0]
                    break
        if best is not None:
            remap[site] = best
        else:
            fails.append((site, dll, name))
    print('step1 mapped', len(remap), 'fails', len(fails))

    used = collections.Counter(remap.values())
    print('dups after step1', sum(1 for v in used.values() if v > 1))

    # 表区剩余：按名称序列对齐，且排除已占用新地址
    fails.sort()
    usedset = set(remap.values())
    nc = []
    for o in range(0x1000, 0x5E5000 - 5):
        if new[o] != 0xE9:
            continue
        a = BASE + o
        if a in usedset:
            continue
        t = tgt_at(new, a)
        if not valid_tgt(t):
            continue
        r = resolve(t)
        if r and r[2]:
            nc.append((a, r[2][0][0]))
    fseq = [n for s, d, n in fails]
    nseq = [n for a, n in nc]
    sm = difflib.SequenceMatcher(None, fseq, nseq, autojunk=False)
    midx = {}
    for b in sm.get_matching_blocks():
        for k in range(b.size):
            midx[b.a + k] = nc[b.b + k][0]
    still = [(fails[i]) for i in range(len(fails)) if i not in midx]
    print('step2 seq matched', len(midx), 'still', len(still), [(hex(s), d, n) for s, d, n in still[:20]])

    out = [[remap[s], d, n] for s, d, n in calls if s in remap]
    for i, a in midx.items():
        s, d, n = fails[i]
        out.append([a, d, n])
    out.sort()

    have = {x[0] for x in out}
    for row in MANUAL_CALLS:
        if row[0] not in have:
            out.append(row)
    out.sort()

    # 人工审计纠正（导出名错标）
    for row in out:
        fix = EXPORT_FIXES.get(hex(row[0]))
        if fix:
            row[2] = fix

    json.dump(out, open(args.out, 'w', encoding='utf-8'))
    print('total', len(out), 'unique', len(set(x[0] for x in out)))

    bad = 0
    for a, d, n in out:
        if not check_exp(a, d, n):
            bad += 1
    print('export name conflicts', bad)

    json.dump([[s, d, n] for s, d, n in still], open(args.out + '.unmapped.json', 'w', encoding='utf-8'))


if __name__ == '__main__':
    main()
