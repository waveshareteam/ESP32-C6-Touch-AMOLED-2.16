# 06_WIFI_AP · 创建 Wi-Fi 热点

[English](README.md) | [简体中文](README_ZH.md)

## 功能

创建 Wi-Fi 热点并显示已连接设备数。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。准备可连接 Wi-Fi 的手机或电脑。

## 怎么运行

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `06_WIFI_AP.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

用示例密码 `12345678` 连接 `ESP32_AP`，屏幕上的设备数随连接和断开而变化。

## 常见问题

热点使用信道 1，最多允许 4 台设备连接。
