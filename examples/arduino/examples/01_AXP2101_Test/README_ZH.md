# 01_AXP2101_Test · 电池与充电状态

[English](README.md) | [简体中文](README_ZH.md)

## 功能

读取 AXP2101 的电池电压和充电状态。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。检查充电状态时需要电池。

## 怎么运行

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `01_AXP2101_Test.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

屏幕和串口每两秒更新充电状态和电池电压，电压单位为毫伏。

## 常见问题

-EN 款不含电池，接入适配电池后再判断电压读数。
