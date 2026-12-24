# 04_SD_Card · 挂载 microSD 卡

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 SPI 挂载 microSD 卡，显示卡类型和容量。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。启动前插入已格式化为 FAT 的 microSD 卡。

## 怎么运行

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `04_SD_Card.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

状态页显示挂载结果、卡类型和容量。

## 常见问题

示例仅在启动时挂载，插卡后请重启开发板。
