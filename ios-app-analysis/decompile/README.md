# REA 反编译证据归档（decompile/）

归档时间：2026-12-01　来源：`TaLangAssistant/docs/analysis-*/rea-evidence/`
用途：踏浪小助手（TaLangAssistant）插件各功能接口的地址/符号证据，供后续版本兼容修复与防封接口完善时核对。

---

## 01 · 本目录有什么

| 路径 | 内容 | 说明 |
|---|---|---|
| `selected-abi.json` | 微信 8.0.80 全量 ObjC 元数据选录（约 712 KB） | 来自 `analysis-wechat-8080/`。31 个业务类（消息/界面/联系人），**不含** JiDe 私有证书/风控类。 |
| `selected-abi-groupcards.json` | 群名片 ABI 选录（约 1.2 KB） | 来自 `analysis-groupcards/`，如 `m_nsAliasName=0x101068d94`。 |
| `rea-evidence/*.json` | 53 个 REA 反编译证据文件 | 覆盖 MiYou / PKC / VoicePack / ZDY 四个插件族，每个功能常有 `*-open.json` / `*-close.json` / `*-decompile.json` 三件套。 |
| `jide/` | JiDe 风控 SDK 反解产物（280 文件，约 1.5 MB） | `ctor.md`、`f87b0.md`、`probe*.txt`、`decrypt_sim.py` / `extract_strings.py` / `check_dup.py`、`pseudo/0x2df74.c` 与 `pseudo/all/*.c`（Ghidra 伪代码）。从中还原出 39 项检测标识，已整合进插件 `TLSecurityShield.m`。 |
| `SHA256SUMS.txt` | 全部归档文件的 SHA-256 | 标准 `sha256sum` 格式，`sha256sum -c` 可校验。 |

文件命名规律：
- `*-decompile.json`：函数反编译伪代码与地址；
- `*-open.json` / `*-close.json`：功能开启/关闭状态下的 hook 现场；
- `*-artifact.json` / `*-dispatch.json` / `*-rules-*.json`：静态产物、分发与规则表；
- `llvm-recheck.json`：LLVM 复核结果。

## 02 · 怎么校验

```bash
# 在本目录执行
sha256sum -c SHA256SUMS.txt
```

## 03 · 和防封模块的关系（重要）

本批证据对应的是**踏浪插件的业务功能**（MiYou/PKC/VoicePack/ZDY/红包/复读等），不是 JiDe 风控 SDK 本身。

-  JiDe.dylib 的反编译产物（`ctor.md`、Ghidra 伪代码 `0x2df74.c` 等）已归档在本目录 `jide/`，任意机器 clone 后即可复查，无需依赖特定虚拟机或工作区。它解出的 39 项检测标识已整理进插件的 `TLSecurityShield.m`（安全盾）。
-  微信 8.0.80 主进程**不加载** JiDe 私有的证书/风控类，所以本批 `selected-abi.json` 里查不到证书校验/风控配置类；安全盾里这几类只能挂系统符号（`SecTrustEvaluate` / `CFPreferencesCopyAppValue` / `objc_getClassList`），采用透传观测模式。

结论：修业务功能地址看 `rea-evidence/` 与 `selected-abi.json`；完善防封接口看插件仓库的 `HANDOFF.md` 与 `TLSecurityShield.m`。

## 04 · 免登录直链

```
https://raw.githubusercontent.com/Xuefeng122/talang-files/main/ios-app-analysis/decompile/<文件名>
```

例：
```
https://raw.githubusercontent.com/Xuefeng122/talang-files/main/ios-app-analysis/decompile/selected-abi.json
```
