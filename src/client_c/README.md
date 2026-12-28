# client_c — 客户端可编译 C 扩展工程

本目录是 **真正可编译的 C 客户端逻辑源码**（不是 Ghidra 伪代码）。它用 MinGW i686 编译成固定地址的代码块，
由 `tools/client_autolock/apply_client_autolock_patch.py` 合入无壳重建的 `TW13032701.bin`。
**所有客户端新增/修改逻辑都写在这里并在构建时由 C 编译产生**；引擎主体（渲染/网络/资源等未修改函数）
仍来自仓库的可复现无壳基线（`tools/unpack/build.py` → tooltip NOP → client_perf v3）。

## 文件

| 路径 | 说明 |
|---|---|
| `include/l1j_client.h` | 客户端绝对 VA 常量（全局变量/原生函数）、对象字段偏移、状态块访问宏；支持 `L1J_ADDR_SHIFT` 供离线测试平移地址 |
| `../shared/l1j_autolock_state.h` | 状态块布局契约（`client_c` 与 `login_self` 共用）：0xCBF000，magic `0x4C4B4155`，`enabled` 在 +0x04 |
| `src/autolock.c` | 自动攻击锁定状态机（C 实现）：维护攻击锁存位、目标有效性、移动/UI/死亡解除、目标切换、忽略拖动改选 |
| `src/hooks.S` | 唯一汇编桩 `l1j_autolock_mouseup_stub`：保存全部寄存器/标志后询问 C 层是否保留 `DAT_008c4404` |
| `build.py` | 编译链接到 VA 0xCBF100 → `build/autolock.bin` + `autolock_meta.json`（`D:/l1j_build/client_c` 纯 ASCII 临时目录构建） |
| `test/autolock_host.c` | 32 位离线行为宿主：映射假游戏镜像（`L1J_ADDR_SHIFT=0x20000000`）逐一断言 11 组场景 |
| `test/run_host_test.py` | 一键运行离线测试（期望 `RESULT: PASS`） |

## 构建与验证

```bash
# 1) 只编译 C 模块
python src/client_c/build.py
# 2) 离线行为测试（11 场景 / 30+ 断言）
python src/client_c/test/run_host_test.py
# 3) 生成完整客户端 TW13032701.bin（基线+tooltip+perf+autolock）
python tools/build_client.py --out dist_client
python tools/build_client.py --out dist_client --install "E:/天堂备份文件/自研客户端"
# 4) 单独应用/查看/恢复自动锁定补丁
python tools/client_autolock/apply_client_autolock_patch.py --status
python tools/client_autolock/apply_client_autolock_patch.py --apply   # 自动备份到客户端 _autolock_backup/
python tools/client_autolock/apply_client_autolock_patch.py --restore
```

当前产物：`autolock.bin` 840 B，sha256 `d3fdf02780665d8219cbdcc6b01b39730762aa777f872a19e2fc96b36163a2b0`；
最终 `TW13032701.bin` 9,175,552 B，sha256 `6c5009fd2ec48c499092086ddc3cc89db63157749dfc8fc9670a1919265882ae`。

## 布局（0xCBF000，扩展现有 `.imp` 段尾）

```
RVA 0x8BF000..0x8C1000（文件尾追加 0x2000；SizeOfImage 0x8BF000 -> 0x8C1000）
  VA 0xCBF000  状态块 0x100 B：magic=0x4C4B4155 / enabled(+0x04，login.dll 写) / engaged / locked_target...
  VA 0xCBF100  代码 blob（本目录 C 源码经 gcc + linker脚本链接，固定地址）
    0xCBF100  l1j_autolock_reselect_guard  (cdecl)  替换 0x592A6A call 0x4E8B90
    0xCBF170  l1j_autolock_mouseup_should_keep
    0xCBF1B0  l1j_autolock_tick_hook       (fastcall) 替换 0x5907AB call 0x402800
    0xCBF430  l1j_autolock_mouseup_stub    替换 0x4EA0C1/0x4EA0CA 的 mov byte[0x8C4404],0
```

## 修改指南

- **改自动锁定逻辑**：只改 `src/autolock.c`，重跑 `build.py` → `apply_client_autolock_patch.py --apply`（或整包
  `build_client.py --install`）；`layout.json` 里的 `patched_sha256/blob_sha256` 需同步更新（apply 脚本带
  `--write-layout` 可重算写入，或手工更新）。
- **新增客户端功能**：在本目录新增 `.c` 文件 + 在 `build.py` 源列表与 `autolock_meta.json` 符号表中登记，
  在 `apply_client_autolock_patch.py` 里增加补丁点（同样基于反编译源码定位 vs 实机字节校验）。
- **修改既有大函数**：从 `src/game/f_*.c` 找到逻辑后，优先在 hook 包装函数里实现（保留原函数主体，避免大段重写），
  确有必要时可把原函数完整移植到本工程为可编译 C 并用入口 jmp 替换（需保持 cdecl/thiscall/fastcall 与
  callee-saved 寄存器约定）。
- 所有游戏地址/字段偏移必须注明来源（反编译函数名/VA 或实机校验命令），不要裸写魔法数。
