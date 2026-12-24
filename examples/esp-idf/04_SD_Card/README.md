# 04_SD_Card · microSD mount

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mount a microSD card over SPI and report its type and capacity.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Insert a FAT-formatted microSD card before startup.

## How to Run

In this directory, use [the listed ESP-IDF release](../../../README.md).

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## Expected Result

The status page shows the mount result, card type and capacity.

## Troubleshooting

The card is mounted only at startup. Reset the board after inserting the card.
