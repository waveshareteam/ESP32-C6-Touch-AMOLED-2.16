# ESP-IDF examples

[English](README.md) | [简体中文](README_ZH.md)

All eight projects use ESP-IDF v6.1.1, target `esp32c6`, and [Waveshare Boards 0.4.1](https://github.com/waveshareteam/waveshare_boards/tree/v0.4.1/boards/esp32_c6_touch_amoled_2_16).
Activate ESP-IDF and run these commands in the numbered project directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build
```

Board Manager generates `components/gen_bmgr_codes/` in each project. When switching projects, repeat the board selection in the new directory.

All examples use LVGL 9.6.1 through the [display adapter](common/components/example_display/). Examples 01–06 share a [status screen](common/components/status_ui/). See [device configuration](../../docs/HARDWARE_VALIDATION.md) for details.
