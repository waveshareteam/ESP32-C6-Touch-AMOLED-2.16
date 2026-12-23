# 06_WIFI_AP · Wi-Fi access point

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Start a Wi-Fi hotspot and count connected clients.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Use a Wi-Fi phone or computer as a client.

## How to Run

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `06_WIFI_AP.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

Join `ESP32_AP` with the demo password `12345678`. The client count changes as devices connect and disconnect.

## Troubleshooting

The access point uses channel 1 and accepts at most four clients.
