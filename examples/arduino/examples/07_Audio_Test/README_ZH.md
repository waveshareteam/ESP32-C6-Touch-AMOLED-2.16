# 07_Audio_Test · 录音与播放

[English](README.md) | [简体中文](README_ZH.md)

## 功能

将麦克风录音保存到 SPIFFS，回放录音或播放内置 PCM 片段。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。使用板载麦克风和连接到开发板的扬声器。

## 怎么运行

仓库分区方案没有 `spiffs` 分区。上板录放音时需使用含 `spiffs` 分区的 16 MB 布局。

1. 按[首页版本表](../../../../README_ZH.md)安装 Arduino-ESP32，将项目文件夹位置设为 `examples/arduino/`。
2. 打开 `07_Audio_Test.ino`，在「工具」菜单中完成以下设置并上传。

   | 工具菜单 | 取值 |
   | --- | --- |
   | 开发板 | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 含 `spiffs` 分区的 16 MB 布局 |
   | JTAG Adapter | Integrated USB JTAG |

## 预期现象

点 **Recording** 后说话，录音结束再点 **Play Recording** 回放。用 **Play Music** 和 **Stop Music** 控制内置片段。

## 常见问题

缺少 `spiffs` 分区会导致初始化中止。内置音乐来自 `mood_pcm.h`。
