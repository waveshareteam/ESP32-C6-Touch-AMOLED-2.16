#pragma once

#include <stdint.h>
#include "esp_err.h"

#ifdef __cplusplus
extern "C" {
#endif

// Bind the board's display and touch devices to LVGL once at startup.
esp_err_t example_display_start(void);
esp_err_t example_display_set_brightness(uint8_t percent);

#ifdef __cplusplus
}
#endif
