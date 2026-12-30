# client_patches —— 2026-12-22 客户端数据/二进制补丁（已部署）

本目录记录 `E:\天堂备份文件\自研客户端` 相对仓库基线重建产物的**全部补丁与复现脚本**。

| 子目录 | 对象 | 内容 | 状态 |
|---|---|---|---|
| `tooltip_zh_nop.py` | `TW13032701.bin` | 状态图标悬浮窗标题中文乱码修复：VA `0x504a6d`（文件偏移 `0x103c6d`）`je` 6 字节改 NOP，走 GDI 中文绘制分支 | **已部署**，md5 `7f45fc5f…`→`77227962ddfd9b0ccf8979422017e8d9` |
| `tile_xml/` | `Tile.Pak` 内 `effectlist2-h.xml` | 状态图标倒计时时长按服务端 `skills.buffDuration` 对齐（AES-128 CFB 变体加解密；条目以 `Tile.idx` 的 off/size 为准） | **已部署**（整包退出重进后生效；实机确认 64 秒） |
| `text/` | `Text.pak` 帮助页 / `spelldur.tbl` / `spellexdesc-h.tbl` / 多语言页 | 状态技能说明文字对齐服务端时长（仅静态文本；悬浮窗乱码根因不在这里） | **已部署**（`Text.pak` 17,232,300 B / 24757 条） |
| `../client_perf/` | 标签绘制性能补丁（v3，已并入统一工程） | 像素等价缓存优化，源码已迁至 `src/client_c/src/perf_label.c`，见 `../client_perf/README.md` | **已部署**（v3，含在最终 `TW13032701.bin` 中） |

## 统一入口（2026-12-28 起）

`TW13032701.bin` 上的全部自有改动（tooltip NOP 声明式补丁、`perf_label` 掉落物标签缓存、`autolock` 自动攻击锁定）
已统一到 `src/client_c/` 可编译 C 工程，单一布局来源 `src/client_c/layout.json`，统一 `build.py` / `apply.py`。
全量客户端内容清单见 `docs/10_客户端全部内容源码化清单_20261228.md`。本目录的独立脚本保留用于细粒度回归/回滚。

## 一键复现 TW 二进制补丁

```bash
python tools/build_client.py --out dist_client        # 先重建基线 md5 7f45fc5f… 再自动打 NOP，最终 md5 77227962…
# 单独对已有文件打/检查：
python tools/client_patches/tw_bin/tooltip_zh_nop.py --file E:/天堂备份文件/自研客户端/TW13032701.bin --check
```

## 资源补丁使用（需先关游戏/登录器）

```bash
python tools/client_patches/tile_xml/patch_h_entry_minimal.py --check   # 预检
python tools/client_patches/tile_xml/patch_h_entry_minimal.py           # 写入（幂等，已达标会跳过）
python tools/client_patches/tile_xml/verify_effectlist.py               # 条目边界/解密/Expat 复核
```

路径可通过环境变量 `L1J_CLIENT_DIR`（默认 `E:\天堂备份文件\自研客户端`）、`TILE_PAK`、`TILE_IDX` 覆盖。

## 安全注意

- 改 `Tile.Pak` 的加密 XML 只能按 `Tile.idx` 声明的条目长度独立加密；**末尾不足 16B 必须 XOR 收尾、不做 AES**。按更长流整段重加密会把尾 8 字节写成 AES 块，导致选服后输入账密前直接退出（无 dump）。
- 只能等长字段替换（`duration="NN"`→`"NN"`）；不要重建 XML 或改长度。
- 任何 `Text.pak` 修改都**只原地写 / 尾部追加**，绝不紧凑重建；改完必须整包退出游戏重进（启动时读入）。
- 原厂 `Mss32.dll` / `mssmp3.asi` 不在本仓库产物内；自研发声实现见 `src/mss32_self/`。
