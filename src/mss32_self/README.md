# mss32_self —— 自研 Mss32.dll（Miles Sound System 兼容静音实现）

## 为什么需要

`TW13032701.bin`（重建版）静态导入 `Mss32.dll` 的 23 个 `AIL_*` 函数（音效 / BGM）。
原 `Mss32.dll` 是随客户端分发的闭源第三方库（Miles Sound System），
`mssmp3.asi` 是其 MP3 解码插件。为了让客户端目录不再包含原厂闭源二进制，
本目录用纯 C + Win32 自研了一个同名兼容 DLL，导出与游戏导入表**完全同名**的
`_AIL_xxx@N` 装饰符号。

## 行为约定（对照游戏反编译调用点核对）

| 函数 | 游戏侧用法（反编译位置） | 本实现 |
|---|---|---|
| `AIL_startup` | 返回值 `==0` 判为失败（f_0F0000.c:2862） | 返回非 0 |
| `AIL_set_preference` | 设置项（2871） | 空操作 |
| `AIL_quick_startup` | 初始化音频（2872） | 返回 1 |
| `AIL_open_digital_driver` | 返回句柄供 open_stream 使用（2873） | 返回假句柄 |
| `AIL_open_stream` / `AIL_start_stream` | BGM 播放（2945、3030+） | 记录状态，不发声 |
| `AIL_stream_status` | `==4` 视为播放中（3079、3095） | 开始后返回 4，否则 0 |
| `AIL_quick_load` | 返回值 `==0` 会走备用路径（f_160000.c:3205+） | 非空即返回假句柄 |
| `AIL_quick_play` | 播放音效（f_160000.c:4605） | 空操作 |
| `AIL_quick_status` | `==3` 视为播放结束、可回收（f_160000.c:4561） | 返回 3 |
| 其余 `AIL_*` | — | 空操作/保守值 |

**当前不发声（静音）**。后续接入 waveOut / WASAPI 做真实混音只需改本文件，不影响导出表。

## 构建

```bash
bash src/mss32_self/build.sh [输出路径，默认 src/mss32_self/Mss32.dll]
```

- mingw32 gcc，32 位；
- `mss32.def` 手工列出 23 个导出名 `_AIL_xxx@N`（PE 导出表里带前导下划线，与游戏 IAT 名称一致）。
- 构建产物：`Mss32.dll`（约 15 KB）。
