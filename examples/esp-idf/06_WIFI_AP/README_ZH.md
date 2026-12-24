# 06_WIFI_AP · 创建 Wi-Fi 热点

[English](README.md) | [简体中文](README_ZH.md)

## 功能

创建 Wi-Fi 热点并显示已连接设备数。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。准备可连接 Wi-Fi 的手机或电脑。

## 怎么运行

使用[首页指定的 ESP-IDF 版本](../../../README_ZH.md)，在本目录运行以下命令。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## 预期现象

用示例密码 `12345678` 连接 `ESP32_AP`，屏幕上的设备数随连接和断开而变化。

## 常见问题

热点使用信道 1，最多允许 4 台设备连接。
