# 03_I2C_PCF85063 · Real-time clock

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Set the PCF85063A clock and read it once a second.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board.

## How to Run

In this directory, use [the listed ESP-IDF release](../../../README.md).

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## Expected Result

The display and serial log advance from 08:00:00 on 1 January 2026.

## Troubleshooting

Each restart overwrites the saved time with the example date.
