# 04_SD_Card · microSD mount

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mount a microSD card over SPI and report its type and capacity.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Insert a FAT-formatted microSD card before startup.

## How to Run

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `04_SD_Card.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16M Flash (3MB APP/9.9MB FATFS) |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

The status page shows the mount result, card type and capacity.

## Troubleshooting

The card is mounted only at startup. Reset the board after inserting the card.
