# 07_Audio_Test · 录音与播放

[English](README.md) | [简体中文](README_ZH.md)

## 功能

将麦克风录音保存到 SPIFFS，回放录音或播放内置 PCM 片段。

## 硬件需求

ESP32-C6-Touch-AMOLED-2.16 开发板。使用板载麦克风和连接到开发板的扬声器。

## 怎么运行

使用[首页指定的 ESP-IDF 版本](../../../README_ZH.md)，在本目录运行以下命令。

```bash
idf.py set-target esp32c6 build flash monitor
```

## 预期现象

点 **Recording** 后说话，录音结束再点 **Play Recording** 回放。用 **Play Music** 和 **Stop Music** 控制内置片段。

## 常见问题

请烧录完整工程，以便写入含 `main/pcm/mood.pcm` 的存储镜像。重启后要先录音才能回放。
