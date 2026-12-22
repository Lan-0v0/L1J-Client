# third_party —— 开源依赖库（zlib / libpng）

客户端 `TW13032701.bin`（重建版）静态导入 `libpng13.dll` 与 `Mss32.dll`；`libpng13.dll` 又依赖 `zlib1.dll`。
本目录存放**开源源码原样副本**，由 `build.sh` 在本地用 mingw32 编译出与原厂分发件 ABI 兼容的 DLL：

| 目录 | 来源 | 版本 | 许可证 |
|---|---|---|---|
| `zlib/` | https://github.com/madler/zlib/releases v1.2.13 | 1.2.13 | zlib License |
| `libpng/` | https://github.com/pnggroup/libpng v1.2.13 | 1.2.13 | libpng License |

- 产物导出：`zlib1.dll`（标准 zlib 导出）与 `libpng13.dll`（libpng 1.2.13 全部导出，含旧名 `png_check_sig`，
  覆盖游戏导入的 23 个 `png_*` 入口）。
- 构建：`bash src/third_party/build.sh [输出目录]`
- 相关自研替代：`src/mss32_self/`（Miles Sound System 兼容真实发声库：waveOut + WAV/MP3/minimp3）、`src/login_self/`（自研 login.dll + LinHelperZ）。
