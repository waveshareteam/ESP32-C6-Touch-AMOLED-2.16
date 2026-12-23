# 05_WIFI_STA · Wi-Fi station

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Join a Wi-Fi network and show the assigned IP address.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Use a 2.4 GHz access point.

## How to Run

Set the SSID and station password in the sketch to match your network before building.

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `05_WIFI_STA.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

After the network assigns an address, the screen and serial monitor show the station IP.

## Troubleshooting

The SSID and password are compiled into the application. Rebuild after changing them.
