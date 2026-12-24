# 04_SD_Card · 挂载 microSD 卡

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 SPI 挂载 microSD 卡，显示卡类型和容量。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。启动前插入已格式化为 FAT 的 microSD 卡。

## 怎么运行

使用[首页指定的 ESP-IDF 版本](../../../README_ZH.md)，在本目录运行以下命令。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## 预期现象

状态页显示挂载结果、卡类型和容量。

## 常见问题

示例仅在启动时挂载，插卡后请重启开发板。
