# 客户端资源归档与内容核对

本目录保存 20270102_elemental_fire320 发布时的签名清单，以及本地客户端历史资源差异。数据来源为 E 盘龙潭天堂工作副本，内容经逐项哈希核验。

## 内容

- manifest.json、manifest.sig 保存此次线上签名发布的原始字节。
- sources.json 逐项记录源文件路径、客户端条目名、大小及 SHA-256。Text 另存容器密文字节的哈希，供只读比对使用。
- text 保存相对本地冷傲天堂/6666666666 参考包的 Text 当前差异。已有技能帮助页与表格继续由相邻 text/patched_h、text/patched_lang、text/elemental_fire_320 维护，sources.json 指向对应路径。共覆盖 775 个 Text 条目，包含当前热更的全部 32 条。
- plain/Tile.pak 保存热更中的 3830.til、3832.til 与两个独立编码 XML。tile_xml 保存两个 XML 的可编辑明文。
- plain/Sprite00.pak 至 Sprite15.pak 保存 54 个图像或外形条目。比较参考为本地 pre_dmgnum3_20261012 备份，另包含历史聊天底图 3279.img、退场图 1113.img 和 1447.img。
- files/map 保存 1,223 个地图文件，包含热更清单的 1,168 个文件，以及修改记录涉及的巨蚁洞穴、冰女和象牙塔地图文件。
- indices 保存 Text、Tile、Sprite 主包及 16 个 Sprite 分包的共 19 个索引快照，可用于复核条目名、别名与偏移。
- 根目录 LinHelperZ.txt 保存当前已发布的助手字典。

参考包差异快照保留了当前资源值及来源，单项历史需求可结合游戏项目的修改记录继续追溯。索引快照用于版本核对，恢复资源时使用现有更新器的条目级合并入口。Text.pak 保留既有未索引区域。

## 只读检查

在仓库根运行以下命令，校验 2,078 条资源记录、源文件字节以及 7 个代码产物或配置文件。

```powershell
python tools/client_patches/verify_sources.py --client "E:/天堂备份文件/龙潭天堂"
```

可执行文件对应源码列于 sources.json 的 code_artifacts。构建入口见 tools/build_client.py。当前 4 个 DLL 源码重建与部署逐字节一致，Login.exe 重建后仅 PE 时间戳和校验和变化，两个 C 扩展模块编译哈希一致。

本目录与技能文本使用 .gitattributes 的字节保留规则，GBK 编码、CRLF 和签名清单在 Git 中按原始字节保存。

8 个原始 Text 条目名以点结尾，归档源文件名追加 entry 后缀以适配 Windows 文件名规则。sources.json 的 name 字段保留容器中的原始名称。
