# Board configuration

[English](HARDWARE_VALIDATION.md) | [简体中文](HARDWARE_VALIDATION_ZH.md)

Select `esp32_c6_touch_amoled_2_16` for all eight ESP-IDF projects. The standard and -EN options differ in battery inclusion. Neither uses a separate PCB revision selector.

[Waveshare Boards 0.4.1](https://github.com/waveshareteam/waveshare_boards/tree/v0.4.1/boards/esp32_c6_touch_amoled_2_16) supplies the device definitions and startup callbacks. Each project starts the devices it needs by name.

| Projects | Device use |
| --- | --- |
| All | The SH8601 and CST9217 share a 480 × 480 LVGL interface. Display reset uses AXP2101 ALDO3. Touch uses active-low reset and interrupt, swapped axes and mirrored Y. |
| 01–03 | Read AXP2101 status, sample the QMI8658, or set and read the PCF85063A on the shared I²C bus. |
| 04 | The microSD slot shares SPI2 with the display. A mount failure leaves the card intact. |
| 05–06 | Wi-Fi can start even when the status screen is unavailable. |
| 07 | Mount the SPIFFS partition named `storage` before starting the screen and audio codecs. This example formats the partition on mount failure. The ES8311 and ES7210 use 7-bit addresses 0x18 and 0x40. ALDO2 controls the speaker amplifier. |
| 09 | Cycle brightness with the board package’s AMOLED helper. |

Arduino uses its own [board library](../examples/arduino/libraries/board_config/src/). ESP-IDF sets ALDO4 to 1.8 V and Arduino sets it to 3.3 V. Keep each framework’s configuration separate.
