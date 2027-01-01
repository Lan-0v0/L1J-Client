# Tile.Pak XML（effectlist2-h.xml）时长补丁

2027-01-02 属性之火槽位 58 在 effectlist.xml、effectlist2-h.xml 均更新为 320 秒。build_elemental_fire_320.py 从 --client 只读生成 Text 和 Tile 热更条目，按每个 XML 索引长度独立处理。当前 effectlist2-h.xml 位于热更追加位置，既有 patch_h_entry_minimal.py 已改为读取索引偏移，默认客户端目录为 E:/天堂备份文件/龙潭天堂，可用 L1J_CLIENT_DIR 覆盖。发布及验证记录见 docs/12_属性之火320秒与客户端仓库核对_20270102.md。

2026-12-22 定位「状态图标倒计时与效果实际时长不一致」的最终修复工具。

## 机制

- 施法时状态图标倒计时来自 `Tile.Pak` 内 `effectlist2-<lang>.xml` 的 `<effect ... graphic="<castgfx>" duration="N">`（`Tile.idx` 条目 `effectlist2-h.xml`，偏移 452025987，大小 **70668** 字节，当前 936 语言实际加载）。
- 重登才走 `S_SkillBrave`（opcode 200）封包剩余时间，所以重登显示正确。
- `Text.pak` 的 `helpmgc*.html` / `spelldur.tbl` / `spellexdesc-h.tbl` 不参与倒计时显示，只影响帮助页/悬浮说明。

## 已对齐的槽位（9 项；20/202 原本一致）

| id | startMsgName | 旧 duration | 新 duration |
|---|---|---|---|
| 42 | holy walk | 32 | 64 |
| 30 | STR_STATUS_EFFECT_BURNING_SPIRITS | 300 | 320 |
| 44 | STR_STATUS_EFFECT_ADVANCE_SPIRIT | 1200 | 1800 |
| 64 | STR_STATUS_EFFECT_REDUCTION_ARMOR | 32 | 192 |
| 107 | STR_STATUS_EFFECT_DRAGON_SKIN | 1800 | 1200 |
| 108 | STR_STATUS_EFFECT_GUARD_BREAK | 32 | 60 |
| 110 | STR_STATUS_EFFECT_BLOODLUST | 300 | 60 |
| 111 | STR_STATUS_EFFECT_RESIST_FEAR | 16 | 60 |
| 114 | STR_STATUS_EFFECT_HORROR_OF_DEATH | 32 | 64 |

## 容器格式与坑

- `Tile.idx` 明文：4 字节条数 + n×28 字节（`off:int32` + 20 字节名 + `size:int32`）；**条目边界以 idx 为准**。
- `Tile.Pak` 条目：4 字节 `X?xm` + 密文（原文首 4 字节 `<?xm`）。
- AES-128 key `dc 84 01 21 2a 40 20 0a dd 25 b9 a7 0d b9 c9 4e`，IV `3e 09 78 aa c4 d5 30 63 30 0c 5f 9a 80 7f 22 46`；
  整 16B：`明文 = AES_DECRYPT(密文) XOR 上一密文块`（首块用 IV，链上 IV=本块密文）；
  **尾部不足 16B：`明文 = 密文 XOR 上一密文块`（不做 AES）**。
- `effectlist2-h.xml` 70668 = 4 头 + 70664 正文（4416×16 + **8** 尾），**必须按声明长度独立收尾**。
  按 103459 字节整段重加密会破坏尾 8 字节 → 选服后、输入账密前直接退出（无 dump）。
- 70668 字节之后到 `effectlist2-k.xml` 起点有 32791 字节未索引残留，客户端永不加载，**不要读写**；
  其清单见 `effectlist2h_unused_tail.tsv`。

## 工具

| 脚本 | 用途 |
|---|---|
| `tile_xml_crypto.py` | AES-128 / CFB 变体（带自检） |
| `patch_h_entry_minimal.py` | 当前正确改法：按 `Tile.idx` 定位、只改等长字段、按声明长度独立加密收尾、校验条目外字节不变；`--check` 只读预检；幂等 |
| `verify_effectlist.py` | 按 `Tile.idx` 逐条校验所有 effectlist 条目：头标记、Expat 解析、尾部 `</effectlist>` |

旧版 `patch_effect_duration.py`（103459 整段流）已废弃，不在仓库中；**不要重现它**。

## 备份

`D:\Game\天堂\_backup\client_tile_effectlist_20261222\`（原始 70668 字节条目）；
改完必须整包退出游戏重进（XML 启动时读入）。实机：2026-12-22 13:50 用户确认神圣疾走图标显示 64 秒。
