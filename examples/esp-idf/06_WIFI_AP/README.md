# 06_WIFI_AP · Wi-Fi access point

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Start a Wi-Fi hotspot and count connected clients.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Use a Wi-Fi phone or computer as a client.

## How to Run

In this directory, use [the listed ESP-IDF release](../../../README.md).

```bash
idf.py set-target esp32c6 build flash monitor
```

## Expected Result

Join `ESP32_AP` with the demo password `12345678`. The client count changes as devices connect and disconnect.

## Troubleshooting

The access point uses channel 1 and accepts at most four clients.
