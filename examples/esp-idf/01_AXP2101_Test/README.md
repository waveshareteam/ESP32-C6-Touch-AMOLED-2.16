# 01_AXP2101_Test · Battery and charger status

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Read the AXP2101 battery voltage and charging state.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. A battery is needed to check charging.

## How to Run

In this directory, use [the listed ESP-IDF release](../../../README.md).

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## Expected Result

The screen and serial log refresh every two seconds with the charger state and battery voltage in millivolts.

## Troubleshooting

On the -EN variant, connect a compatible battery before interpreting the battery reading.
