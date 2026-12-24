# 板级配置

[English](HARDWARE_VALIDATION.md) | [简体中文](HARDWARE_VALIDATION_ZH.md)

全部 8 个 ESP-IDF 工程都选择 `esp32_c6_touch_amoled_2_16`。标准款带电池，-EN 款不带电池。两者均无独立的 PCB 修订号选项。

[Waveshare Boards 0.4.1](https://github.com/waveshareteam/waveshare_boards/tree/v0.4.1/boards/esp32_c6_touch_amoled_2_16) 提供设备定义和启动回调。各工程按名称初始化所需设备。

| 工程 | 设备用法 |
| --- | --- |
| 全部 | SH8601 和 CST9217 用于 480 × 480 的 LVGL 触控界面。显示通过 AXP2101 的 ALDO3 复位。触控复位和中断均为低有效，交换 XY 并镜像 Y。 |
| 01–03 | 共用 I²C 总线，分别读取 AXP2101 状态、采样 QMI8658、设置并读取 PCF85063A 时钟。 |
| 04 | microSD 与显示共用 SPI2，挂载失败不会格式化卡。 |
| 05–06 | 状态界面不可用时仍可启动 Wi-Fi。 |
| 07 | 先挂载名为 `storage` 的 SPIFFS 分区，再启动显示和音频。挂载失败会格式化该分区。ES8311 和 ES7210 的 7 位地址分别为 0x18 和 0x40，ALDO2 控制功放。 |
| 09 | 通过板包的 AMOLED 亮度接口循环调光。 |

Arduino 继续使用独立的[板级库](../examples/arduino/libraries/board_config/src/)。ESP-IDF 将 ALDO4 设为 1.8 V，Arduino 设为 3.3 V，请分别沿用各框架的配置。
