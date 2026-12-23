# 02_I2C_QMI8658 · Motion sensing

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Sample the QMI8658 accelerometer and gyroscope over I²C.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board.

## How to Run

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `02_I2C_QMI8658.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

Tilt and rotate the board. The acceleration and angular velocity readings change on the display and serial monitor.

## Troubleshooting

If initialization fails, check for the sensor at I²C address `0x6B`.
