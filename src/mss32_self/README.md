# mss32_self —— 自研 Mss32.dll（Miles Sound System 兼容「真实发声」实现）

## 为什么需要

`TW13032701.bin`（重建版）静态导入 `Mss32.dll` 的 23 个 `AIL_*` 函数（音效 / BGM）。
原 `Mss32.dll` 是随客户端分发的闭源第三方库（Miles Sound System），
`mssmp3.asi` 是其 MP3 解码插件。为了让客户端目录不再包含原厂闭源二进制，
本目录用纯 C + Win32 自研了一个同名兼容 DLL，导出与游戏导入表**完全同名**的
`_AIL_xxx@N` 装饰符号，并**真实输出声音**。

- 输出后端：winmm `waveOut`（44100Hz / 16-bit / 立体声，事件驱动 + 独立混音线程）。
- MP3 解码：公有领域单文件库 `minimp3`（`src/minimp3.h`，CC0 / public domain，见文件头许可）。
- 不加载原厂 `Mss32.dll` / `mssmp3.asi`；所有二进制均由本目录源码编译得到。

## 行为基线（对原厂 `Mss32.dll` 实测 + 反编译核对）

| 行为 | 原厂实测结果 | 本实现 |
|---|---|---|
| `AIL_quick_status` | 2=已加载未播放；3=播放中；1=播放结束/被停止 | 一致 |
| `AIL_stream_status` | 2=未开始/播放结束；4=播放中；8=暂停 | 一致 |
| `loop_count`（样本/流通用） | 0=无限循环；1=播放一次；N=播放 N 次 | 一致 |
| `AIL_quick_set_volume(s,vol,pan)` | vol 0..1，pan 0..1（0.5 居中） | 一致（线性声像/音量） |
| `AIL_set_stream_volume_pan(s,vol,pan)` | 同上 | 一致 |
| `AIL_quick_play` | 每次从头播放，返回 1 | 一致 |
| `AIL_quick_halt` | 停止后状态置 1 | 一致 |
| `AIL_quick_load` | 支持 WAV(PCM 8/16-bit 单/双声道) 与 MP3 | WAV + MP3（minimp3） |
| `AIL_quick_copy` | 返回共享采样数据的新句柄 | 引用计数共享 PCM |
| `AIL_open_stream` | 打开 mp3 流，返回状态 2；失败返回 0 | MP3（另兼容 WAV） |
| `AIL_start_stream` | 开始/恢复播放，状态 4 | 一致 |
| `AIL_pause_stream` | onoff!=0 暂停（状态 8）；onoff==0 恢复（状态 4） | 一致 |
| `AIL_stream_status==4` | 游戏据此判定 BGM 正在播放（f_0F0000.c:3079） | 一致 |
| `AIL_quick_status==3` | 游戏据此判定音效仍在播放（f_160000.c `FUN_00569880`） | 一致 |

- `AIL_quick_status==3` 表示**播放中**（原静音版注释写反了，已按实测修正）。
- 若系统没有可用输出设备，自动退化为静音计时线程，状态机仍照常推进，不会崩游戏。

## 构建

```bash
bash src/mss32_self/build.sh [输出路径，默认 src/mss32_self/Mss32.dll]
```

- mingw32 gcc，32 位；链接 `-lwinmm`（Windows 自带系统库）。
- `mss32.def` 手工列出 23 个导出名 `_AIL_xxx@N`（PE 导出表里带前导下划线，与游戏 IAT 名称一致）。
- `src/minimp3.h` 已随源码提交（81KB，公有领域），无需联网。
- 构建产物：`Mss32.dll`（约 50 KB）。

## 部署 / 回滚

- 部署：完全退出游戏与 `Login.exe` 后，用构建产物覆盖客户端目录的 `Mss32.dll`。
- 回滚：恢复备份 `D:\Game\天堂\_backup\Mss32_silent_20261222.dll`（静音版）或
  `_backup\closed_src_20261220\orig_Mss32.dll`（原厂闭源版，需同时放回 `mssmp3.asi`）。
