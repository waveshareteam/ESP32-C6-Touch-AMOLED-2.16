# 07_Audio_Test · Audio recording and playback

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Record the microphones to SPIFFS, replay the recording and play a bundled PCM clip.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Use the onboard microphones and a speaker connected to the board.

## How to Run

The repository partition scheme has no `spiffs` partition. Use a 16 MB layout with a `spiffs` partition for recording and playback on the device.

1. Install the [listed Arduino-ESP32 version](../../../../README.md) and set your sketchbook location to `examples/arduino/`.
2. Open `07_Audio_Test.ino`, select these **Tools** settings and upload.

   | Tools | Value |
   | --- | --- |
   | Board | ESP32C6 Dev Module |
   | USB CDC On Boot | Enabled |
   | Flash Size | 16MB (128Mb) |
   | Partition Scheme | 16 MB layout with a partition named `spiffs` |
   | JTAG Adapter | Integrated USB JTAG |

## Expected Result

Tap **Recording**, speak, then tap **Play Recording** after recording ends. **Play Music** and **Stop Music** control the built-in clip.

## Troubleshooting

Initialization stops if the `spiffs` partition is missing. The music clip is compiled from `mood_pcm.h`.
