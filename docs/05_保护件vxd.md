# 保护件 `.vxd`（16 位 LE 驱动）

`E:/天堂备份文件/龙潭天堂/` 下附带两个 `.vxd`：

| 文件 | 大小 | 格式 | 标识 |
|---|---|---|---|
| `npkcrypt.vxd` | 27,368 B | MZ + LE（`e_lfanew=0xB8`） | `NPKCRYPT` — nProtect/GAMEGUARD 的键盘加密/扫描驱动 |
| `Oreans.vxd` | 14,288 B | MZ + LE（`e_lfanew=0xB0`） | `XPROTVXD` / `XPROTVXD_DDB` — Oreans（Themida/WinLicense）保护驱动 |

- 两者都是 **Windows 9x 时代的 16 位 VxD（Linear Executable）**，现代 Windows（NT 内核）不会加载它们；
  它们是厂商打包携带的保护件残留，对客户端运行无影响。
- Ghidra 不解析 16 位 LE，故这两项不产出 C 源码；`src/dlls/npkcryptvxd` 与 `oreansvxd` 里只有字符串/反汇编记录。
- 可辨认字符串：`npkcrypt.vxd` 含键盘布局表（`qwertyuiop[]`、`asdfghjkl;'` 等）与 `NPKCRYPT`；
  `Oreans.vxd` 含 `XPROTVXD` / `XPROTVXD_DDB`。
