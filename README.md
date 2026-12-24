<div align="center">
  <h1>ESP32-C6-Touch-AMOLED-2.16</h1>
  <p><strong>ESP32-C6 development board with a 2.16-inch 480 × 480 QSPI AMOLED touchscreen</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/actions/workflows/build.yml"><img alt="Build" src="https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/releases/latest"><img alt="Latest Release" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-C6-Touch-AMOLED-2.16"></a>
    <a href="LICENSE"><img alt="License" src="https://img.shields.io/github/license/waveshareteam/ESP32-C6-Touch-AMOLED-2.16"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-c6-touch-amoled-2.16.htm">🛒 Product</a> &middot;
    <a href="firmware/">📦 Firmware</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.com/ESP32-C6-Touch-AMOLED-2.16/">📖 Documentation</a>
  </p>
  <p><img src="docs/images/ESP32-C6-Touch-AMOLED-2.16.jpg" alt="ESP32-C6-Touch-AMOLED-2.16 development board" width="500"></p>
</div>

---

## ✨ Overview

The board combines a touch display, motion sensing and audio on one ESP32-C6. Start with a peripheral status screen or try the touch, recording and Wi-Fi examples.

| Feature | Device or interface |
| --- | --- |
| MCU | ESP32-C6, Wi-Fi 6 and Bluetooth LE |
| Memory | 16 MB Flash, no PSRAM |
| Display and touch | 480 × 480 QSPI AMOLED, I²C touch. The software uses SH8601 and CST9217 drivers. |
| Power, motion and time | AXP2101, QMI8658 and PCF85063A |
| Audio and storage | ES8311, ES7210 and microSD |

## 📦 Quick Start

1. Choose a project below or look for its `*-combined.zip` in [Releases](https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/releases). If there is no package, follow the project README to build it.
2. Extract the package, install esptool with `python -m pip install esptool` and connect the board over USB.
3. Replace `<PORT>` with the serial port and run `flash_combined.bat <PORT>` on Windows or `./flash_combined.sh <PORT>` on Linux.
4. Reset the board if needed and compare the result with the example README.

To restore the original demo, use the [factory image and instructions](firmware/). The image also contains XiaoZhi.

## 🧪 Examples

### ESP-IDF

Select `esp32_c6_touch_amoled_2_16` with [ESP Board Manager](examples/esp-idf/README.md) in each project before building.

| Example | Main feature |
| --- | --- |
| [01_AXP2101_Test](examples/esp-idf/01_AXP2101_Test/) | Read the AXP2101 battery voltage and charging state. |
| [02_I2C_QMI8658](examples/esp-idf/02_I2C_QMI8658/) | Sample the QMI8658 accelerometer and gyroscope over I²C. |
| [03_I2C_PCF85063](examples/esp-idf/03_I2C_PCF85063/) | Set the PCF85063A clock and read it once a second. |
| [04_SD_Card](examples/esp-idf/04_SD_Card/) | Mount a microSD card over SPI and report its type and capacity. |
| [05_WIFI_STA](examples/esp-idf/05_WIFI_STA/) | Join a Wi-Fi network and show the assigned IP address. |
| [06_WIFI_AP](examples/esp-idf/06_WIFI_AP/) | Start a Wi-Fi hotspot and count connected clients. |
| [07_Audio_Test](examples/esp-idf/07_Audio_Test/) | Record the microphones to SPIFFS, replay the recording and play a bundled PCM clip. |
| [09_LVGL_V9_Test](examples/esp-idf/09_LVGL_V9_Test/) | Run the LVGL 9 widget demo with touch and a brightness cycle. |

### Arduino

| Example | Main feature |
| --- | --- |
| [01_AXP2101_Test](examples/arduino/examples/01_AXP2101_Test/) | Read the AXP2101 battery voltage and charging state. |
| [02_I2C_QMI8658](examples/arduino/examples/02_I2C_QMI8658/) | Sample the QMI8658 accelerometer and gyroscope over I²C. |
| [03_I2C_PCF85063](examples/arduino/examples/03_I2C_PCF85063/) | Set the PCF85063A clock and read it once a second. |
| [04_SD_Card](examples/arduino/examples/04_SD_Card/) | Mount a microSD card over SPI and report its type and capacity. |
| [05_WIFI_STA](examples/arduino/examples/05_WIFI_STA/) | Join a Wi-Fi network and show the assigned IP address. |
| [06_WIFI_AP](examples/arduino/examples/06_WIFI_AP/) | Start a Wi-Fi hotspot and count connected clients. |
| [07_Audio_Test](examples/arduino/examples/07_Audio_Test/) | Record the microphones to SPIFFS, replay the recording and play a bundled PCM clip. |
| [08_LVGL_V8_Test](examples/arduino/examples/08_LVGL_V8_Test/) | Run the LVGL 8 widget demo with touch and a brightness cycle. |
| [09_LVGL_V9_Test](examples/arduino/examples/09_LVGL_V9_Test/) | Run the LVGL 9 widget demo with touch and a brightness cycle. |

Use the [bundled Arduino libraries](examples/arduino/libraries/). For recording, check the [audio sketch’s SPIFFS requirement](examples/arduino/examples/07_Audio_Test/) first.

## 🛠️ Development Environment

| Framework | Version | Examples |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 8 |
| Arduino-ESP32 | `3.3.11` | 9 |

## 📚 Resources

- [Schematic](hardware/schematic/ESP32-C6-Touch-AMOLED-2.16-Schematic.pdf)
- [Board configuration and differences](docs/HARDWARE_VALIDATION.md)
- [Product page](https://www.waveshare.com/esp32-c6-touch-amoled-2.16.htm)
- [Wiki](https://docs.waveshare.com/ESP32-C6-Touch-AMOLED-2.16/)

## 🤝 Support

- [Report an example or repository issue](https://github.com/waveshareteam/ESP32-C6-Touch-AMOLED-2.16/issues/new/choose).
- [Contact Waveshare support](https://service.waveshare.com/) for hardware, usage or order questions.

## 📄 License

[Apache License 2.0](LICENSE). See [third-party notices](docs/THIRD_PARTY.md).
