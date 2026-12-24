# 03_I2C_PCF85063 · 实时时钟

[English](README.md) | [简体中文](README_ZH.md)

## 功能

设置 PCF85063A 时钟，每秒读取一次日期和时间。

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

屏幕和串口显示的时间从 2026 年 1 月 1 日 08:00:00 开始递增。

## 常见问题

每次重启都会用示例日期覆盖原有时间。
