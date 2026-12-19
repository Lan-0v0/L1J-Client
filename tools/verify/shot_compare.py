#!/usr/bin/env python3
"""截图像素比对：用于核对重建版与原版（厂商链基线）窗口是否一致。

输出：
  - 尺寸是否一致
  - 全图差异像素数 + 差异包围盒（bbox）；若差异只落在公告框内，说明仅是公告滚动相位不同
  - 公告区 / 表单区的亮色直方图 top 项（核对文字颜色）
  - 公告区文本行段（核对行数/行距）

用法: python shot_compare.py new.png vendor.png
"""
import collections
import struct
import sys
import zlib

# 1206x929 整窗截图上公告框与表单区的粗略范围
ANN_BOX = (50, 110, 370, 560)
FMT_BOX = (720, 590, 1030, 700)


def load_png(path):
    d = open(path, 'rb').read()
    assert d[:8] == b'\x89PNG\r\n\x1a\n'
    p = 8
    idat = b''
    w = h = ct = 0
    while p < len(d):
        ln = struct.unpack('>I', d[p:p + 4])[0]
        t = d[p + 4:p + 8]
        data = d[p + 8:p + 8 + ln]
        if t == b'IHDR':
            w, h, _bd, ct = struct.unpack('>IIBB', data[:10])
        elif t == b'IDAT':
            idat += data
        p += 12 + ln
    raw = zlib.decompress(idat)
    bpp = 3 if ct == 2 else 4
    stride = w * bpp
    rows = []
    prev = bytearray(stride)
    o = 0
    for _ in range(h):
        f = raw[o]
        o += 1
        cur = bytearray(raw[o:o + stride])
        o += stride
        if f == 1:
            for i in range(bpp, stride):
                cur[i] = (cur[i] + cur[i - bpp]) & 255
        elif f == 2:
            for i in range(stride):
                cur[i] = (cur[i] + prev[i]) & 255
        elif f == 3:
            for i in range(stride):
                a = cur[i - bpp] if i >= bpp else 0
                cur[i] = (cur[i] + ((a + prev[i]) >> 1)) & 255
        elif f == 4:
            for i in range(stride):
                a = cur[i - bpp] if i >= bpp else 0
                b = prev[i]
                c = prev[i - bpp] if i >= bpp else 0
                pa, pb, pc = abs(b - c), abs(a - c), abs(a + b - 2 * c)
                pr = a if (pa <= pb and pa <= pc) else (b if pb <= pc else c)
                cur[i] = (cur[i] + pr) & 255
        rows.append(cur)
        prev = cur
    return w, h, bpp, rows


def pixel(img, x, y):
    _w, _h, bpp, rows = img
    r = rows[y]
    return r[x * bpp], r[x * bpp + 1], r[x * bpp + 2]


def diff_stats(a, b):
    w, h, bpp, _ = a
    if (w, h) != (b[0], b[1]):
        return None
    n = 0
    x0 = y0 = 10 ** 9
    x1 = y1 = -1
    for y in range(h):
        ra, rb = a[3][y], b[3][y]
        if ra == rb:
            continue
        for x in range(w):
            o = x * bpp
            if ra[o:o + 3] != rb[o:o + 3]:
                n += 1
                if x < x0:
                    x0 = x
                if x > x1:
                    x1 = x
                if y < y0:
                    y0 = y
                if y > y1:
                    y1 = y
    return n, (x0, y0, x1, y1)


def region_hist(img, x0, y0, x1, y1, thr=140):
    c = collections.Counter()
    n = 0
    for y in range(y0, y1):
        for x in range(x0, x1):
            r, g, b = pixel(img, x, y)
            if max(r, g, b) > thr and r >= g - 10 and r > b:
                c[(r, g, b)] += 1
                n += 1
    return c, n


def bright_rows(img, x0, y0, x1, y1, thr=140):
    """返回亮色文字行段 [(start,end)...]，用于核对公告行数/行距。"""
    rows = []
    for y in range(y0, y1):
        cnt = 0
        for x in range(x0, x1):
            r, g, b = pixel(img, x, y)
            if max(r, g, b) > thr and r >= g - 10 and r > b:
                cnt += 1
        rows.append(cnt)
    seg = []
    s = None
    for i, v in enumerate(rows):
        if v > 3 and s is None:
            s = i
        elif v <= 3 and s is not None:
            seg.append((s, i - 1))
            s = None
    if s is not None:
        seg.append((s, len(rows) - 1))
    return seg


def main():
    if len(sys.argv) != 3:
        print(__doc__)
        return 2
    a = load_png(sys.argv[1])
    b = load_png(sys.argv[2])
    print('%s: %dx%d bpp=%d' % (sys.argv[1], a[0], a[1], a[2]))
    print('%s: %dx%d bpp=%d' % (sys.argv[2], b[0], b[1], b[2]))
    ds = diff_stats(a, b)
    if ds is None:
        print('SIZE MISMATCH')
        return 1
    n, (x0, y0, x1, y1) = ds
    print('diff pixels: %d  bbox: (%d,%d)-(%d,%d)' % (n, x0, y0, x1, y1))
    for name, box in (('ann', ANN_BOX), ('fmt', FMT_BOX)):
        ca, na = region_hist(a, *box)
        cb, nb = region_hist(b, *box)
        same = [k for k, _ in ca.most_common(8)] == [k for k, _ in cb.most_common(8)]
        print('%s bright_px A=%d B=%d top8_palette_same=%s' % (name, na, nb, same))
        print('  A top', ca.most_common(5))
        print('  B top', cb.most_common(5))
    print('ann row segments A:', len(bright_rows(a, 60, 110, 360, 600)), 'B:', len(bright_rows(b, 60, 110, 360, 600)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
