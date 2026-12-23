# 历史固件

[English](README.md) | [简体中文](README_ZH.md)

两份原始合并镜像均从 `0x0` 写入。请先备份数据，整片擦除会清空设备上的内容。

| 文件 | 用途 |
| --- | --- |
| [ESP32-C6-Touch-AMOLED-2.16_Factory_v1.0.0.bin](ESP32-C6-Touch-AMOLED-2.16_Factory_v1.0.0.bin) | 恢复出厂演示，包含 `01_Fac` 和小智 2.2.4。原名 `01_Fac-v1.0.0.bin`。 |
| [ESP32-C6-Touch-AMOLED-2.16_XiaoZhi_v2.2.5.bin](ESP32-C6-Touch-AMOLED-2.16_XiaoZhi_v2.2.5.bin) | 小智 2.2.5。原名 `02_xiaozhi-v2.2.5.bin`。 |

文件大小与 SHA-256 见[校验清单](../docs/tools/firmware-integrity.json)。仓库暂未包含出厂演示源码。[小智源码快照](../examples/xiaozhi/)单独留存，不能据此确定历史镜像的构建来源。

在本目录运行以下命令恢复出厂演示，将 `<PORT>` 替换为设备端口。

```bash
python -m pip install esptool
python -m esptool --chip esp32c6 --port <PORT> erase-flash
python -m esptool --chip esp32c6 --port <PORT> write-flash 0x0 ESP32-C6-Touch-AMOLED-2.16_Factory_v1.0.0.bin
```
