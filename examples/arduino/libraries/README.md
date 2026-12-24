# Arduino libraries

[English](README.md) | [简体中文](README_ZH.md)

Use this directory as a single library search path. The board driver in `board_config` uses XPowersLib and LVGL.

Sketch 08 requests `lvgl8.h` through its local `lvgl.h` to select LVGL 8 with its private configuration. All other sketches use LVGL 9 from `lvgl` and the adjacent `lv_conf.h`. Avoid installing another copy in the sketchbook.
