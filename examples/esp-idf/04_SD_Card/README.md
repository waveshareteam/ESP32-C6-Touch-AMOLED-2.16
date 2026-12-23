# 04_SD_Card · microSD mount

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mount a microSD card over SPI and report its type and capacity.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Insert a FAT-formatted microSD card before startup.

## How to Run

In this directory, use [the listed ESP-IDF release](../../../README.md).

```bash
idf.py set-target esp32c6 build flash monitor
```

## Expected Result

The status page shows the mount result, card type and capacity.

## Troubleshooting

The card is mounted only at startup. Reset the board after inserting the card.
