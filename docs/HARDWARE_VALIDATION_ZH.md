# 板级配置

[English](HARDWARE_VALIDATION.md) | [简体中文](HARDWARE_VALIDATION_ZH.md)

8 个 ESP-IDF 工程共用[本型号 BSP](https://github.com/waveshareteam/Waveshare-ESP32-components/tree/6dfe9e55d7ebbb6dc0de0176feb063bc9b04c69d/bsp/esp32_c6_touch_amoled_2_16)。
Arduino 草图使用 [board_config](../examples/arduino/libraries/board_config/src/)，音频草图在 [board_cfg.h](../examples/arduino/examples/07_Audio_Test/src/codec_board/board_cfg.h) 中选择 `C6_AMOLED_2_16`。
[小智快照](../examples/xiaozhi/main/boards/waveshare/esp32-c6-touch-amoled-2.16/)有独立板级实现。这些路径均未按 PCB 修订号选板。标准款带电池，-EN 款不带电池。

| 接口 | 软件配置 |
| --- | --- |
| I²C0 | SCL 7，SDA 8。AXP2101 地址 0x34，QMI8658 地址 0x6B，PCF85063A 地址 0x51，触控地址 0x5A。 |
| 显示 | SPI2 QSPI，40 MHz，480 × 480 RGB565。时钟 0，D0–D3 对应 1–4，片选 15。用命令 0x51 调节亮度。 |
| microSD | 与显示共用 SPI2。时钟 0，MOSI 1，MISO 2，片选 6。 |
| 音频 | MCLK 19，BCLK 20，LRCK 22，输入 21，输出 23。两个音频示例均使用 16 kHz。 |
| 触控 | 复位 11，中断 5。ESP-IDF 的复位和中断为低有效，交换 XY 并镜像 Y。Arduino 轮询读取，在 `Cst9217Touch::read` 中转换坐标。 |

## 上板核对项

- [原理图](../hardware/schematic/ESP32-C6-Touch-AMOLED-2.16-Schematic.pdf)引脚表把 LCD 复位标在 GPIO10，图中 R16 又将 LCD_RESET 接到 ALDO3。两套示例均控制 ALDO3。ESP-IDF 先关再开，每步等待 100 ms，Arduino 在此之前还会先开启 100 ms。
- 电源表标注 ALDO3 为 3.0 V，ALDO4 为 1.8 V。两套示例均将 ALDO3 设为 3.3 V。ESP-IDF 将 ALDO4 设为 1.8 V，Arduino 和小智快照则设为 3.3 V。变更前需核对实板用料并测量电压。
- [商品文档](https://docs.waveshare.net/ESP32-C6-Touch-AMOLED-2.16/)列出 CO5300 和 CST9220。软件使用 SH8601 和 CST9217 驱动，驱动名无法单独证明实装芯片型号。

上板验证供电、复位、触控方向、音频、存储和 Wi-Fi 时，请记录 PCB 修订号及所用镜像。
