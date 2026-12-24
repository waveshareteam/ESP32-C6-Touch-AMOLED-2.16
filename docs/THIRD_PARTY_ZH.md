# 第三方软件

[English](THIRD_PARTY.md)

本仓库包含第三方源码快照和组件。各自目录中的许可证仍为适用条款的权威来源。

| 软件 | 位置 | 版本或来源 | 许可证位置 |
| --- | --- | --- | --- |
| XPowersLib | `examples/arduino/libraries/XPowersLib` | 0.3.3，Lewis He | `examples/arduino/libraries/XPowersLib/LICENSE` |
| LVGL | `examples/arduino/libraries/lvgl8` | 8.4.0 | `examples/arduino/libraries/lvgl8/LICENCE.txt` |
| LVGL | `examples/arduino/libraries/lvgl` | 9.3.0 | `examples/arduino/libraries/lvgl/LICENCE.txt` |
| 历史小智固件 | `firmware/` | 许可声明 | [MIT](licenses/XiaoZhi-MIT.txt)、[gifdec](licenses/gifdec.txt) |
| ESP Codec Device 快照 | 音频示例 | 嵌入源码 | 嵌入源码旁的许可证文件 |

托管的 ESP-IDF 依赖由各工程的 `idf_component.yml` 解析；精确版本和许可证请以
生成的依赖元数据及上游组件记录为准。没有 API、许可证、目标芯片和硬件验证
证据时，不得仅凭组件名称相似就推断注册表组件可以直接替换本地实现。
