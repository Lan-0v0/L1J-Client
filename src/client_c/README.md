# client_c — 客户端可编译 C 扩展工程（统一版）

本目录是 **`TW13032701.bin` 全部自有改动（新增逻辑 + 声明式补丁）的唯一源码/布局/构建/校验入口**：
所有需要新增或修改的客户端逻辑都在这里用**标准 C 编写并经 MinGW 编译**，由统一的 `build.py` 编译、`apply.py`
按阶段合入无壳重建基线；引擎主体未修改的函数仍使用仓库可复现的无壳基线（`tools/unpack/build.py`）。

## 统一结构

| 路径 | 说明 |
|---|---|
| `layout.json` | ★**唯一布局来源**：基线哈希、阶段顺序、每个模块的源码/工具链/编译参数/固定 VA/状态区/符号/补丁点/期望哈希。新增模块或改地址只改这里 |
| `build.py` | ★统一编译：遍历 `layout.json` 中所有 `type=module` 的阶段，编译链接成固定地址 blob，校验 `blob_sha256`，产出 `build/client_c_manifest.json`（含全部符号地址） |
| `apply.py` | ★统一应用/校验：`base → tooltip_zh_nop → perf_label → autolock`，每阶段校验 md5/sha256/size；支持 `--status / --out / --apply / --restore` |
| `include/l1j_client.h` | 客户端绝对 VA 常量、对象字段偏移、状态块访问宏（支持 `L1J_ADDR_SHIFT` 离线测试平移） |
| `../shared/l1j_autolock_state.h` | 自动锁定状态块契约（`client_c` 与 `login_self` 共用）：`0xCBF000`，magic `0x4C4B4155`，`enabled` 在 +0x04 |
| `src/perf_label.c` | **掉落物标签 / NPC 名像素等价缓存**（原 `tools/client_perf`，已迁入为单一源码） |
| `src/autolock.c` | **客户端自动攻击锁定**状态机 |
| `src/hooks.S` | 唯一汇编桩 `l1j_autolock_mouseup_stub`（保存寄存器/标志后询问 C 层是否保留 `0x8C4404`） |
| `test/autolock_host.c` / `test/run_host_test.py` | 32 位离线行为宿主（11 场景 30+ 断言） |
| `build/` | 构建产物（已 gitignore）：`perf_label.bin`、`autolock.bin`、`client_c_manifest.json`、反汇编等 |

## 当前阶段（构建/校验全链，结果与部署文件逐字节一致）

| 阶段 | 类型 | 内容 | 大小 | sha256 |
|---|---|---|---|---|
| `base` | 基线重建 | `tools/unpack/build.py`（无壳基线，md5 `7f45fc5f…`） | 9,159,168 | `62c0ced7…` |
| `tooltip_zh_nop` | 声明式补丁 | VA `0x504A6D`（文件 `0x103C6D`）`je` 6 字节 → NOP，状态悬浮窗中文走 GDI 分支（md5 `77227962…`，Win7 导入修复） | 9,159,168 | `ab53e51a…` |
| `perf_label` | C 模块 | `src/perf_label.c` → VA `0xCBD000`，状态区 `0xCBE200`（blob 4,520 B `42a41311…`）；10 个绘制调用点改入口/4 框线 NOP | 9,167,360 | `6a946618…` |
| `autolock` | C 模块 | `src/autolock.c` + `hooks.S` → 状态 `0xCBF000` / 代码 `0xCBF100`（blob 840 B `d3fdf027…`）；4 个补丁点 | 9,175,552 | `0c15b13f…` |

## 常用命令

```bash
cd L1J-Client-src
# 1) 编译全部 C 模块（perf_label + autolock），校验与 layout 的 blob 哈希一致
python src/client_c/build.py
# 2) 离线行为测试（自动锁定）
python src/client_c/test/run_host_test.py
# 3) 查看部署客户端所处阶段/模块安装状态
python src/client_c/apply.py --status
# 4) 从仓库基线一步生成完整 TW13032701.bin（校验每阶段哈希）
python src/client_c/apply.py --base <重建基线.bin> --out <输出.bin>
# 5) 直接升级部署客户端（自动备份到 <客户端>/_backup/client_exe_all_<ts>/）
python src/client_c/apply.py --apply --file "E:/天堂备份文件/自研客户端/TW13032701.bin"
# 6) 回滚
python src/client_c/apply.py --restore --backup <备份.bin>
# 7) 全客户端一键构建（TW + Login.exe + login.dll + Mss32/libpng/zlib）
python tools/build_client.py --out dist_client --install "E:/天堂备份文件/自研客户端"
# 8) 旧版独立工具仍可用于细粒度回归/回滚（读同样的编译产物）：
python tools/client_perf/verify_client_perf.py
python tools/client_autolock/apply_client_autolock_patch.py --status
```

## 修改指南（以后改任何客户端逻辑的流程）

1. **改已有模块逻辑**：只改 `src/*.c`（如 `perf_label.c` / `autolock.c`）；
2. **新增功能**：在 `src/` 写新 `.c`，在 `layout.json` 的 `stages` 加一条 `type=module`（VA、状态区、源码、
   编译参数、补丁点、期望哈希）；
3. **改声明式补丁**（如 NOP 某条原版指令）：在 `layout.json` 对应 `type=declarative` 阶段加/改 `patches`（记录 VA、
   原字节、替换字节、理由）；
4. 跑 `python src/client_c/build.py --allow-change` 得到新 blob 哈希 → 更新 `layout.json` 的 `blob_sha256`/符号/阶段
   期望哈希 → 跑 `src/client_c/test/run_host_test.py`、`tools/client_perf/verify_client_perf.py`、全链
   `tools/build_client.py` → 替换自研客户端并做启动/进游戏实测；
5. 每次改动保留旧备份（`_autolock_backup/`、`_backup/client_exe_all_*`），可随时 `--restore`。

> 其它客户端产物（`login.dll`、`Mss32.dll`、`Login.exe`、第三方 zlib/libpng）本身已是可编译源码（`src/login_self`、
> `src/mss32_self`、`src/launcher`、`src/third_party`），由 `tools/build_client.py` 统一构建；资源数据补丁
> （`Tile.Pak` / `Text.pak`）由 `tools/client_patches/tile_xml`、`tools/client_patches/text` 脚本管理，
> 全量清单见 `docs/10_客户端全部内容源码化清单_20261228.md`。
