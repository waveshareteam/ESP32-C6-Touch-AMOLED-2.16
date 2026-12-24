# 05_WIFI_STA · 连接 Wi-Fi

[English](README.md) | [简体中文](README_ZH.md)

## 功能

连接 Wi-Fi 网络并显示分配到的 IP 地址。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。需要 2.4 GHz 热点。

## 怎么运行

编译前在`main/main.cpp`中将网络名和 STA 密码改为实际值。

使用[首页指定的 ESP-IDF 版本](../../../README_ZH.md)，在本目录运行以下命令。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## 预期现象

网络分配地址后，屏幕和串口显示开发板的 IP 地址。

## 常见问题

网络名和密码写在源码中，修改后需要重新编译。
