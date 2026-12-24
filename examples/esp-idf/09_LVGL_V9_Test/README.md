# 09_LVGL_V9_Test · LVGL 9 widgets

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Run the LVGL 9 widget demo with touch and a brightness cycle.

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

Touch the widgets to interact with them. Brightness drops in 20-point steps every two seconds and returns to 100%.

## Troubleshooting

A brief dark screen at zero brightness is part of the test.
