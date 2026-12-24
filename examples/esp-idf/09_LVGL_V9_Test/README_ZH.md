# 09_LVGL_V9_Test · LVGL 9 控件

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行 LVGL 9 控件演示，测试触控和亮度循环。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。

## 怎么运行

使用[首页指定的 ESP-IDF 版本](../../../README_ZH.md)，在本目录运行以下命令。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## 预期现象

触摸控件进行交互。亮度每两秒降低 20 个百分点，降到零后恢复到 100%。

## 常见问题

亮度降到零时屏幕会短暂变暗，随后自动恢复。
