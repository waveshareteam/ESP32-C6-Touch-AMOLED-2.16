<div align="center">
  <h1>ESP32-C6-Touch-AMOLED-2.16</h1>
  <p><strong>搭载 2.16 英寸 480 × 480 QSPI AMOLED 触摸屏的 ESP32-C6 开发板</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/actions/workflows/build.yml"><img alt="构建" src="https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/releases/latest"><img alt="最新版本" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-C6-Touch-AMOLED-2.16"></a>
    <a href="LICENSE"><img alt="许可证" src="https://img.shields.io/github/license/waveshareteam/ESP32-C6-Touch-AMOLED-2.16"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-c6-touch-amoled-2.16.htm">🛒 产品</a> &middot;
    <a href="firmware/">📦 固件</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.net/ESP32-C6-Touch-AMOLED-2.16/">📖 文档</a>
  </p>
  <p><img src="docs/images/ESP32-C6-Touch-AMOLED-2.16.jpg" alt="ESP32-C6-Touch-AMOLED-2.16 开发板" width="500"></p>
</div>

---

## ✨ 概述

这块 ESP32-C6 开发板集成触摸屏、运动传感器和音频电路。可以先用状态界面查看外设数据，再试用触控、录音和 Wi-Fi 示例。

| 功能 | 器件或接口 |
| --- | --- |
| 主控 | ESP32-C6，支持 Wi-Fi 6 和低功耗蓝牙 |
| 存储 | 16 MB Flash，无 PSRAM |
| 显示与触控 | 480 × 480 QSPI AMOLED，I²C 触控。软件采用 SH8601 和 CST9217 驱动。 |
| 电源、运动与时钟 | AXP2101、QMI8658 和 PCF85063A |
| 音频与存储卡 | ES8311、ES7210 和 microSD |

## 📦 快速开始

1. 从下表选择示例，在[发布页](https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/releases)查找对应的 `*-combined.zip`。如果还没有固件包，可按示例说明自行构建。
2. 解压后用 `python -m pip install esptool` 安装 esptool，通过 USB 连接开发板。
3. 将 `<PORT>` 替换为串口名，Windows 运行 `flash_combined.bat <PORT>`，Linux 运行 `./flash_combined.sh <PORT>`。
4. 如果开发板未自动重启，请手动复位，按示例说明核对运行现象。

恢复开箱演示请查看[出厂镜像和烧录说明](firmware/README_ZH.md)。这份镜像还包含小智。

## 🧪 示例

### ESP-IDF

构建前在各工程目录中使用 [ESP Board Manager](examples/esp-idf/README_ZH.md) 选择 `esp32_c6_touch_amoled_2_16`。

| 示例 | 主要功能 |
| --- | --- |
| [01_AXP2101_Test](examples/esp-idf/01_AXP2101_Test/README_ZH.md) | 读取 AXP2101 的电池电压和充电状态。 |
| [02_I2C_QMI8658](examples/esp-idf/02_I2C_QMI8658/README_ZH.md) | 通过 I²C 读取 QMI8658 的三轴加速度和角速度。 |
| [03_I2C_PCF85063](examples/esp-idf/03_I2C_PCF85063/README_ZH.md) | 设置 PCF85063A 时钟，每秒读取一次日期和时间。 |
| [04_SD_Card](examples/esp-idf/04_SD_Card/README_ZH.md) | 通过 SPI 挂载 microSD 卡，显示卡类型和容量。 |
| [05_WIFI_STA](examples/esp-idf/05_WIFI_STA/README_ZH.md) | 连接 Wi-Fi 网络并显示分配到的 IP 地址。 |
| [06_WIFI_AP](examples/esp-idf/06_WIFI_AP/README_ZH.md) | 创建 Wi-Fi 热点并显示已连接设备数。 |
| [07_Audio_Test](examples/esp-idf/07_Audio_Test/README_ZH.md) | 将麦克风录音保存到 SPIFFS，回放录音或播放内置 PCM 片段。 |
| [09_LVGL_V9_Test](examples/esp-idf/09_LVGL_V9_Test/README_ZH.md) | 运行 LVGL 9 控件演示，测试触控和亮度循环。 |

### Arduino

| 示例 | 主要功能 |
| --- | --- |
| [01_AXP2101_Test](examples/arduino/examples/01_AXP2101_Test/README_ZH.md) | 读取 AXP2101 的电池电压和充电状态。 |
| [02_I2C_QMI8658](examples/arduino/examples/02_I2C_QMI8658/README_ZH.md) | 通过 I²C 读取 QMI8658 的三轴加速度和角速度。 |
| [03_I2C_PCF85063](examples/arduino/examples/03_I2C_PCF85063/README_ZH.md) | 设置 PCF85063A 时钟，每秒读取一次日期和时间。 |
| [04_SD_Card](examples/arduino/examples/04_SD_Card/README_ZH.md) | 通过 SPI 挂载 microSD 卡，显示卡类型和容量。 |
| [05_WIFI_STA](examples/arduino/examples/05_WIFI_STA/README_ZH.md) | 连接 Wi-Fi 网络并显示分配到的 IP 地址。 |
| [06_WIFI_AP](examples/arduino/examples/06_WIFI_AP/README_ZH.md) | 创建 Wi-Fi 热点并显示已连接设备数。 |
| [07_Audio_Test](examples/arduino/examples/07_Audio_Test/README_ZH.md) | 将麦克风录音保存到 SPIFFS，回放录音或播放内置 PCM 片段。 |
| [08_LVGL_V8_Test](examples/arduino/examples/08_LVGL_V8_Test/README_ZH.md) | 运行 LVGL 8 控件演示，测试触控和亮度循环。 |
| [09_LVGL_V9_Test](examples/arduino/examples/09_LVGL_V9_Test/README_ZH.md) | 运行 LVGL 9 控件演示，测试触控和亮度循环。 |

请使用[随附的 Arduino 库](examples/arduino/libraries/README_ZH.md)。录音前请查看[音频草图的 SPIFFS 分区要求](examples/arduino/examples/07_Audio_Test/README_ZH.md)。

## 🛠️ 开发环境

| 框架 | 版本 | 示例数 |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 8 |
| Arduino-ESP32 | `3.3.11` | 9 |

## 📚 资料

- [原理图](hardware/schematic/ESP32-C6-Touch-AMOLED-2.16-Schematic.pdf)
- [板级配置与差异](docs/HARDWARE_VALIDATION_ZH.md)
- [产品页](https://www.waveshare.com/esp32-c6-touch-amoled-2.16.htm)
- [Wiki](https://docs.waveshare.net/ESP32-C6-Touch-AMOLED-2.16/)

## 🤝 支持

产品使用、硬件或订单问题请联系[微雪技术支持](https://docs.waveshare.net/ESP32-C6-Touch-AMOLED-2.16/Technical-Support/)。

## 📄 许可证

[Apache License 2.0](LICENSE)。另见[第三方软件说明](docs/THIRD_PARTY_ZH.md)。
