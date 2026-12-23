# 02_I2C_QMI8658 · 六轴运动检测

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 读取 QMI8658 的三轴加速度和角速度。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。

## 怎么运行

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `02_I2C_QMI8658.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

倾斜、转动开发板，屏幕和串口显示的加速度和角速度会随之变化。

## 常见问题

初始化失败时检查 I²C 地址 `0x6B` 上的传感器。
