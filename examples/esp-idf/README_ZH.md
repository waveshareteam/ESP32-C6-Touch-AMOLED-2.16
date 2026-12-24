# ESP-IDF 示例

[English](README.md) | [简体中文](README_ZH.md)

8 个工程使用 ESP-IDF v6.1.1，目标芯片为 `esp32c6`，板包为 [Waveshare Boards 0.4.1](https://github.com/waveshareteam/waveshare_boards/tree/v0.4.1/boards/esp32_c6_touch_amoled_2_16)。
激活 ESP-IDF 后，在所选编号工程的目录中运行以下命令。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build
```

Board Manager 在各工程的 `components/gen_bmgr_codes/` 下生成板级配置。切换工程后请在新目录重新选板。

全部示例通过[显示适配层](common/components/example_display/)使用 LVGL 9.6.1，01–06 共用[状态界面](common/components/status_ui/)。详见[设备配置](../../docs/HARDWARE_VALIDATION_ZH.md)。
