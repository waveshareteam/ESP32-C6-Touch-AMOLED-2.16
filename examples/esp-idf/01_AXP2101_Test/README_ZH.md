# 01_AXP2101_Test · 电池与充电状态

[English](README.md) | [简体中文](README_ZH.md)

## 功能

读取 AXP2101 的电池电压和充电状态。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。检查充电状态时需要电池。

## 怎么运行

使用[首页指定的 ESP-IDF 版本](../../../README_ZH.md)，在本目录运行以下命令。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## 预期现象

屏幕和串口每两秒更新充电状态和电池电压，电压单位为毫伏。

## 常见问题

-EN 款不含电池，接入适配电池后再判断电压读数。
