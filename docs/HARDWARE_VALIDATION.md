# Board configuration

[English](HARDWARE_VALIDATION.md) | [简体中文](HARDWARE_VALIDATION_ZH.md)

The eight ESP-IDF projects use the [ESP32-C6-Touch-AMOLED-2.16 BSP](https://github.com/waveshareteam/Waveshare-ESP32-components/tree/6dfe9e55d7ebbb6dc0de0176feb063bc9b04c69d/bsp/esp32_c6_touch_amoled_2_16).
The Arduino sketches use [board_config](../examples/arduino/libraries/board_config/src/) and the audio sketch selects `C6_AMOLED_2_16` in [board_cfg.h](../examples/arduino/examples/07_Audio_Test/src/codec_board/board_cfg.h).
The [XiaoZhi snapshot](../examples/xiaozhi/main/boards/waveshare/esp32-c6-touch-amoled-2.16/) has its own board implementation. None selects a PCB revision. The standard and -EN sales options differ in battery inclusion.

| Interface | Active configuration |
| --- | --- |
| I²C0 | SCL 7, SDA 8. AXP2101 at 0x34, QMI8658 at 0x6B, PCF85063A at 0x51 and touch at 0x5A. |
| Display | SPI2 QSPI, 40 MHz, 480 × 480 RGB565. Clock 0, D0–D3 on 1–4, CS 15. Brightness uses command 0x51. |
| microSD | SPI2 shared with the display. Clock 0, MOSI 1, MISO 2, CS 6. |
| Audio | MCLK 19, BCLK 20, LRCK 22, input 21, output 23. Both audio demos use 16 kHz. |
| Touch | Reset 11, interrupt 5. ESP-IDF uses active-low reset and interrupt with swapped axes and mirrored Y. Arduino polls the controller and transforms coordinates in `Cst9217Touch::read`. |

## Differences to check on the board

- The [schematic](../hardware/schematic/ESP32-C6-Touch-AMOLED-2.16-Schematic.pdf) lists GPIO10 for LCD reset, while R16 connects LCD_RESET to ALDO3. Both ports drive ALDO3. ESP-IDF switches it off and on with 100 ms delays. Arduino first enables it for 100 ms.
- The supply table marks ALDO3 at 3.0 V and ALDO4 at 1.8 V. Both ports program ALDO3 to 3.3 V. ESP-IDF programs ALDO4 to 1.8 V, while Arduino and the XiaoZhi snapshot set 3.3 V. Check the populated board and rail voltages before changing these values.
- The [product documentation](https://docs.waveshare.com/ESP32-C6-Touch-AMOLED-2.16/) lists CO5300 and CST9220. The software uses SH8601 and CST9217 drivers. Driver names alone cannot identify the fitted parts.

Record the PCB revision and image used when checking power, reset, touch orientation, audio, storage and Wi-Fi on hardware.
