# 08_LVGL_V8_Test · LVGL 8 widgets

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Run the LVGL 8 widget demo with touch and a brightness cycle.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board.

## How to Run

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `08_LVGL_V8_Test.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

Touch the widgets to interact with them. Brightness drops in 20-point steps every two seconds and returns to 100%.

## Troubleshooting

Keep the local `lvgl.h` beside the sketch. It selects the bundled LVGL 8 library for both the sketch and board driver.
