#!/bin/sh
# 兼容旧入口：实际逻辑在 build_client_perf_blob.py（布局唯一来源 layout.json）
exec python "$(dirname "$0")/build_client_perf_blob.py" "$@"
