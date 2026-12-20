#!/usr/bin/env bash
# 编译自研 login.dll（32 位，mingw32 gcc）
# 用法: build.sh [输出路径]
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
OUT="${1:-$HERE/login.dll}"
: "${MINGW:=D:/l1log/tc/mingw32/bin}"
export PATH="$MINGW:$PATH"
"$MINGW/gcc.exe" -shared -O2 -s -Wall -Wextra -o "$OUT" "$HERE/src/login_self.c" -Wl,--kill-at -lgdi32 -luser32 -ladvapi32 -lcomctl32
echo "built $OUT ($(stat -c %s "$OUT" 2>/dev/null || wc -c < "$OUT") bytes)"
