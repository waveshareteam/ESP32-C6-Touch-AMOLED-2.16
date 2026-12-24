# Arduino 库

[English](README.md) | [简体中文](README_ZH.md)

请将本目录整体作为库搜索路径。`board_config` 中的板级驱动使用 XPowersLib 和 LVGL。

草图 08 通过同目录的 `lvgl.h` 引入 `lvgl8.h`，选用带独立配置的 LVGL 8。其余草图使用 `lvgl` 中的 LVGL 9 及其旁边的 `lv_conf.h`。请避免在项目文件夹重复安装这些库。
