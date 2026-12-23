# 08_LVGL_V8_Test · LVGL 8 控件

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行 LVGL 8 控件演示，测试触控和亮度循环。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。

## 怎么运行

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `08_LVGL_V8_Test.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

触摸控件进行交互。亮度每两秒降低 20 个百分点，降到零后恢复到 100%。

## 常见问题

请保留与草图同目录的 `lvgl.h`，它让草图和板级驱动都使用随附的 LVGL 8。
