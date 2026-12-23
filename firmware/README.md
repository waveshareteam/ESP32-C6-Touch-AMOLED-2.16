# Historical firmware

[English](README.md) | [简体中文](README_ZH.md)

Both original merged images start at `0x0`. Back up your data before erasing the device.

| File | Purpose |
| --- | --- |
| [ESP32-C6-Touch-AMOLED-2.16_Factory_v1.0.0.bin](ESP32-C6-Touch-AMOLED-2.16_Factory_v1.0.0.bin) | Restores the factory demo with `01_Fac` and XiaoZhi 2.2.4. Originally `01_Fac-v1.0.0.bin`. |
| [ESP32-C6-Touch-AMOLED-2.16_XiaoZhi_v2.2.5.bin](ESP32-C6-Touch-AMOLED-2.16_XiaoZhi_v2.2.5.bin) | XiaoZhi 2.2.5. Originally `02_xiaozhi-v2.2.5.bin`. |

See the [integrity manifest](../docs/tools/firmware-integrity.json) for sizes and SHA-256 digests. The factory demo source is absent. The [XiaoZhi snapshot](../examples/xiaozhi/) is an independent reference with no verified mapping to either binary.

To restore the factory demo, run these commands here after replacing `<PORT>` with your device port.

```bash
python -m pip install esptool
python -m esptool --chip esp32c6 --port <PORT> erase-flash
python -m esptool --chip esp32c6 --port <PORT> write-flash 0x0 ESP32-C6-Touch-AMOLED-2.16_Factory_v1.0.0.bin
```
