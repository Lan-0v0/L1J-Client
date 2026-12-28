#!/usr/bin/env bash
# 从开源源码构建 zlib1.dll 与 libpng13.dll（供重建版客户端静态导入的开源库）
# 用法: build.sh [输出目录]  （默认输出到本目录/out）
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
OUT="${1:-$HERE/out}"
: "${MINGW:=D:/l1log/tc/mingw32/bin}"
GCC="$MINGW/gcc.exe"
mkdir -p "$OUT"

# 1) zlib 1.2.13（中间库放在源码目录内，用相对路径清理）
(
  cd "$HERE/zlib"
  "$GCC" -shared -O2 -DZLIB_DLL -o "$OUT/zlib1.dll" \
      adler32.c crc32.c deflate.c infback.c inffast.c inflate.c inftrees.c \
      trees.c uncompr.c zutil.c compress.c gzclose.c gzlib.c gzread.c gzwrite.c \
      -Wl,--disable-auto-image-base -Wl,--no-insert-timestamp -Wl,--out-implib,libz_tmp.a
)
# 2) libpng 1.2.13（导出含 png_check_sig，与客户端导入表一致；依赖 zlib1）
(
  cd "$HERE/libpng"
  "$GCC" -O2 -I"$HERE/zlib" -DPNG_BUILD_DLL -c png.c pngset.c pngget.c pngrutil.c \
      pngtrans.c pngwutil.c pngread.c pngrio.c pngwio.c pngmem.c pngerror.c \
      pngpread.c pngwrite.c pngrtran.c pngwtran.c
  "$GCC" -shared -Wl,--disable-auto-image-base -Wl,--no-insert-timestamp -o "$OUT/libpng13.dll" *.o ../zlib/libz_tmp.a
  rm -f *.o ../zlib/libz_tmp.a
)
ls -la "$OUT/zlib1.dll" "$OUT/libpng13.dll"
