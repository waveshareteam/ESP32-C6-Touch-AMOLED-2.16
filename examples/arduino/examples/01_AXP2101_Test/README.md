# 01_AXP2101_Test · Battery and charger status

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Read the AXP2101 battery voltage and charging state.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. A battery is needed to check charging.

## How to Run

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `01_AXP2101_Test.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

The screen and serial log refresh every two seconds with the charger state and battery voltage in millivolts.

## Troubleshooting

On the -EN variant, connect a compatible battery before interpreting the battery reading.
