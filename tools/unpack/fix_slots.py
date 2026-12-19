#!/usr/bin/env python3
"""纠正 slot_map.json / calls_new.json 里的导入名误归因。

背景（2026-12-19 崩溃排查）：
  原版客户端的导入槽在 OEP 瞬间放的是厂商壳自建的混淆 thunk，thunk 复刻了 user32
  包装函数（如 SetTimer）的语义：内部再调 win32u!NtUserSetTimer。旧解析器顺着 thunk
  追到最终目标，就把 31 个 user32 槽错标成了 win32u.dll!NtUserX。
  重建版若按错名导入，加载器会把 user32!SetTimer 这类 4 参 stdcall 包装体换成
  5 参的 win32u!NtUserSetTimer -> 每次调用多弹 4 字节栈，返回链破坏 -> 崩溃
  （点击输入框/退出时定时器回调触发）。

本脚本把 31 个槽改回 user32 真名，并按「调用点实际跳转的 thunk -> 槽」把
calls_new.json 里指向 user32/win32u 槽的错误调用名一并改对。

证据（2026-12-19 全仿真，见 docs/01_脱壳与重建.md）：
  - plain 槽 `jmp [user32 IAT]`：目标槽偏移反查 user32 导出（唯一引用者）。
  - 混淆槽：重定位 user32 到运行时基址 0x76ED0000，比对 thunk 与各导出的
    TEB/U32/参数栈读序列 + 返回值分支，指纹唯一命中（GetCursorPos 与
    GetPhysicalCursorPos 磁盘实现为同一 RVA，取前者；MapVirtualKeyA 唯一）。
  - 另纠正 4 处原有槽名（不属于 win32u 误归类）：
      0x70d6d4 GetClassInfoExA -> GetClassInfoA（指纹=GetClassInfoA；0x70d850 才是 ExA）
      0x70d718 ToUnicode       -> ToAscii（调用点 0x445dd6 只压 5 参）
      0x70d7f8 LoadCursorA     -> LoadCursorW（8 个调用点均为 W，同族与 LoadIconA 对应）
      0x70d824 GetAsyncKeyState -> GetKeyState（指纹=GetKeyState）
  - 31 个里的 0x70d780 修正为 CallNextHookEx（调用点 0x4cfc49 压 4 参，RET 20h）
  - 注意 0x70d7ec 原表已是 user32!ShowWindow（obf thunk 0x5d801b5，2 参 ret 0Ch，
    旧动态表按运行时目标命名），与 0x70d70c 同为 ShowWindow，本机二者同体，保留不动。

用法:
  python fix_slots.py            # 干跑，打印改动
  python fix_slots.py --write    # 写回 data/slot_map.json / data/calls_new.json
"""
import argparse
import collections
import json
import os
import struct

HERE = os.path.dirname(os.path.abspath(__file__))
BASE = 0x400000

# 31 个原 win32u 槽 -> user32 真名（OEP 干净镜像里槽位 VA）
WIN32U_SLOTS = {
    '0x70d6b0': 'RedrawWindow',
    '0x70d6dc': 'InvalidateRgn',
    '0x70d6e0': 'SetCapture',
    '0x70d6e4': 'ReleaseCapture',
    '0x70d6f4': 'GetDC',
    '0x70d6f8': 'PostQuitMessage',
    '0x70d700': 'SetWindowPos',
    '0x70d704': 'GetKeyboardLayout',
    '0x70d70c': 'ShowWindow',
    '0x70d710': 'KillTimer',
    '0x70d714': 'SetTimer',
    '0x70d71c': 'GetKeyboardState',
    '0x70d720': 'MapVirtualKeyA',
    '0x70d724': 'keybd_event',
    '0x70d744': 'InvalidateRect',
    '0x70d780': 'CallNextHookEx',
    '0x70d78c': 'ValidateRgn',
    '0x70d798': 'GetCursorPos',
    '0x70d79c': 'TrackMouseEvent',
    '0x70d7a4': 'SetFocus',
    '0x70d7c0': 'WaitMessage',
    '0x70d7f0': 'MoveWindow',
    '0x70d800': 'MessageBeep',
    '0x70d804': 'DestroyWindow',
    '0x70d810': 'ShowCaret',
    '0x70d814': 'SetCaretPos',
    '0x70d818': 'CreateCaret',
    '0x70d81c': 'DestroyCaret',
    '0x70d820': 'HideCaret',
    '0x70d828': 'EndPaint',
    '0x70d82c': 'BeginPaint',
}

OTHER_SLOT_FIXES = {
    '0x70d6d4': ('user32.dll', 'GetClassInfoA'),
    '0x70d718': ('user32.dll', 'ToAscii'),
    '0x70d7f8': ('user32.dll', 'LoadCursorW'),
    '0x70d824': ('user32.dll', 'GetKeyState'),
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--slots', default=os.path.join(HERE, 'data', 'slot_map.json'))
    ap.add_argument('--calls', default=os.path.join(HERE, 'data', 'calls_new.json'))
    ap.add_argument('--oepdump', default=os.path.join(HERE, 'oepdump', 'oep_clean.bin'))
    ap.add_argument('--write', action='store_true')
    args = ap.parse_args()

    slots = json.load(open(args.slots, encoding='utf-8'))
    calls = json.load(open(args.calls, encoding='utf-8'))
    img = open(args.oepdump, 'rb').read()
    assert len(img) == 0x8B1000

    # 1) 槽位改名
    nslot = 0
    for k, name in list(WIN32U_SLOTS.items()) + [(k, v[1]) for k, v in OTHER_SLOT_FIXES.items()]:
        assert k in slots, k
        old = slots[k]
        if k in WIN32U_SLOTS:
            assert old[0].lower() == 'win32u.dll', (k, old)
            new = ['user32.dll', name]
        else:
            new = list(OTHER_SLOT_FIXES[k])
        if old != new:
            print('slot %s: %s -> %s' % (k, old, new))
            slots[k] = new
            nslot += 1

    # 2) 建 thunk VA -> 槽名表（用改后的槽名）
    val2names = collections.defaultdict(set)
    for k, (dll, name) in slots.items():
        va = struct.unpack_from('<I', img, int(k, 16) - BASE)[0]
        val2names[va].add((dll.lower(), name))
    amb = {k: v for k, v in val2names.items() if len(v) > 1}
    if amb:
        print('WARN 同 thunk 多名字:', [(hex(k), sorted(v)) for k, v in list(amb.items())[:10]])

    # 3) 修 calls_new：只动 user32 / win32u 的调用点
    ncalls = 0
    for row in calls:
        site, dll, name = row
        o = site - BASE
        if img[o] not in (0xE8, 0xE9):
            continue
        tgt = (site + 5 + struct.unpack_from('<i', img, o + 1)[0]) & 0xFFFFFFFF
        names = val2names.get(tgt)
        if not names:
            continue
        if dll.lower() not in ('user32.dll', 'win32u.dll'):
            continue
        if (dll.lower(), name) in names:
            continue
        if len(names) != 1:
            print('WARN 调用点 %X 目标多名字 %s，跳过' % (site, sorted(names)))
            continue
        d2, n2 = next(iter(names))
        # 保持原 DLL 大小写风格
        dll2 = {'user32.dll': 'user32.dll', 'win32u.dll': 'user32.dll'}[d2]
        print('call %x: %s!%s -> %s!%s' % (site, dll, name, dll2, n2))
        row[1], row[2] = dll2, n2
        ncalls += 1

    # 4) 剩余 win32u 调用点检查（应只剩真 win32u 的，这里应为 0）
    left = [r for r in calls if r[1].lower() == 'win32u.dll']
    print('changed slots %d, calls %d, remaining win32u calls %d' % (nslot, ncalls, len(left)))
    assert not left, left[:5]

    if args.write:
        json.dump(slots, open(args.slots, 'w', encoding='utf-8'), ensure_ascii=False)
        json.dump(calls, open(args.calls, 'w', encoding='utf-8'), ensure_ascii=False)
        print('written')
    else:
        print('(dry run)')


if __name__ == '__main__':
    main()
