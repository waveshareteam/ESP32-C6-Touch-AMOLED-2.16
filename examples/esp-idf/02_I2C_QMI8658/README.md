# 02_I2C_QMI8658 · Motion sensing

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Sample the QMI8658 accelerometer and gyroscope over I²C.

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

Tilt and rotate the board. The acceleration and angular velocity readings change on the display and serial monitor.

## Troubleshooting

If initialization fails, check for the sensor at I²C address `0x6B`.
