# 05_WIFI_STA · 连接 Wi-Fi

[English](README.md) | [简体中文](README_ZH.md)

## 功能

连接 Wi-Fi 网络并显示分配到的 IP 地址。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。需要 2.4 GHz 热点。

## 怎么运行

编译前在草图中将网络名和 STA 密码改为实际值。

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `05_WIFI_STA.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

网络分配地址后，屏幕和串口显示开发板的 IP 地址。

## 常见问题

网络名和密码写在源码中，修改后需要重新编译。
