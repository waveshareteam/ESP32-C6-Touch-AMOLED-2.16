# 03_I2C_PCF85063 · 实时时钟

[English](README.md) | [简体中文](README_ZH.md)

## 功能

设置 PCF85063A 时钟，每秒读取一次日期和时间。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。

## 怎么运行

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `03_I2C_PCF85063.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

屏幕和串口显示的时间从 2026 年 1 月 1 日 08:00:00 开始递增。

## 常见问题

每次重启都会用示例日期覆盖原有时间。
