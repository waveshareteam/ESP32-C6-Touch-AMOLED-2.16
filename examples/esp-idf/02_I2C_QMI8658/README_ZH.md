# 02_I2C_QMI8658 · 六轴运动检测

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 读取 QMI8658 的三轴加速度和角速度。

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

倾斜、转动开发板，屏幕和串口显示的加速度和角速度会随之变化。

## 常见问题

初始化失败时检查 I²C 地址 `0x6B` 上的传感器。
