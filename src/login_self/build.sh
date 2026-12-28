#!/usr/bin/env bash
# 编译自研 login.dll（32 位，mingw32 gcc）
# 用法: build.sh [输出路径]
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
OUT="${1:-$HERE/login.dll}"
: "${MINGW:=D:/l1log/tc/mingw32/bin}"
export PATH="$MINGW:$PATH"
# 确定性构建：固定 PE 时间戳=0、禁用随机 auto-image-base（ImageBase=0x10000000），
# 同一源码+工具链每次编译字节一致，便于哈希守卫与部署校验。
"$MINGW/gcc.exe" -shared -O2 -s -Wall -Wextra -o "$OUT" "$HERE/src/login_self.c" \
    -Wl,--disable-auto-image-base -Wl,--no-insert-timestamp -Wl,--kill-at \
    -lgdi32 -luser32 -ladvapi32 -lcomctl32
echo "built $OUT ($(stat -c %s "$OUT" 2>/dev/null || wc -c < "$OUT") bytes)"
