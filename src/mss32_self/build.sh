#!/usr/bin/env bash
# 编译自研 mss32.dll（32 位，mingw32 gcc；导出 23 个 _AIL_*@N 装饰名）
# 用法: build.sh [输出路径]
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
OUT="${1:-$HERE/Mss32.dll}"
: "${MINGW:=D:/l1log/tc/mingw32/bin}"
export PATH="$MINGW:$PATH"
# 确定性构建：固定 PE 时间戳=0、禁用随机 auto-image-base（ImageBase=0x10000000）
"$MINGW/gcc.exe" -shared -O2 -s -Wall -Wextra -I"$HERE/src" -o "$OUT" "$HERE/src/mss32_self.c" "$HERE/mss32.def" \
    -Wl,--disable-auto-image-base -Wl,--no-insert-timestamp -lwinmm
ls -la "$OUT"
