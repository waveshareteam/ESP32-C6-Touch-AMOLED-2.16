# 03_I2C_PCF85063 · Real-time clock

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Set the PCF85063A clock and read it once a second.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board.

## How to Run

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `03_I2C_PCF85063.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

The display and serial log advance from 08:00:00 on 1 January 2026.

## Troubleshooting

Each restart overwrites the saved time with the example date.
