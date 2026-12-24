# 07_Audio_Test · Audio recording and playback

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Record the microphones to SPIFFS, replay the recording and play a bundled PCM clip.

## Hardware Required

ESP32-C6-Touch-AMOLED-2.16 development board. Use the onboard microphones and a speaker connected to the board.

## How to Run

In this directory, use [the listed ESP-IDF release](../../../README.md).

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_c6_touch_amoled_2_16
idf.py build flash monitor
```

## Expected Result

Tap **Recording**, speak, then tap **Play Recording** after recording ends. **Play Music** and **Stop Music** control the built-in clip.

## Troubleshooting

Flash the full project to include `main/pcm/mood.pcm` and make a new recording after each restart. If mounting fails, the example formats the `storage` partition and erases its files.
