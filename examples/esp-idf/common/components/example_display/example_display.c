/*
 * SPDX-FileCopyrightText: 2026 Waveshare Team
 * SPDX-License-Identifier: Apache-2.0
 */
#include "example_display.h"

#include "dev_display_lcd.h"
#include "dev_lcd_touch.h"
#include "esp_board_device.h"
#include "esp_check.h"
#include "esp_lv_adapter.h"
#include "waveshare_amoled.h"

static const char *TAG = "example_display";
static esp_lcd_panel_io_handle_t panel_io;

// SH8601 updates must start on even coordinates and cover complete pixel pairs.
static void align_update(lv_event_t *event)
{
    lv_area_t *area = lv_event_get_param(event);
    area->x1 &= ~1;
    area->y1 &= ~1;
    area->x2 |= 1;
    area->y2 |= 1;
}

esp_err_t example_display_set_brightness(uint8_t percent)
{
    return waveshare_amoled_set_brightness(panel_io, percent);
}

esp_err_t example_display_start(void)
{
    const esp_lv_adapter_config_t adapter = ESP_LV_ADAPTER_DEFAULT_CONFIG();
    ESP_RETURN_ON_ERROR(esp_lv_adapter_init(&adapter), TAG, "Initialize LVGL");

    // Let the display dependency start the PMU if the example hasn't already done so.
    ESP_RETURN_ON_ERROR(esp_board_device_init("display_lcd"), TAG, "Initialize display");
    void *handle = NULL;
    void *config = NULL;
    ESP_RETURN_ON_ERROR(esp_board_device_get_handle("display_lcd", &handle), TAG, "Get display");
    ESP_RETURN_ON_ERROR(esp_board_device_get_config("display_lcd", &config), TAG, "Get resolution");
    const dev_display_lcd_handles_t *lcd = handle;
    const dev_display_lcd_config_t *geometry = config;
    const esp_lv_adapter_display_config_t display_config = {
        .panel = lcd->panel_handle,
        .panel_io = lcd->io_handle,
        .profile = {
            .interface = ESP_LV_ADAPTER_PANEL_IF_OTHER,
            .rotation = ESP_LV_ADAPTER_ROTATE_0,
            .hor_res = geometry->lcd_width,
            .ver_res = geometry->lcd_height,
            .buffer_height = 100,
            .use_psram = false,
            .enable_ppa_accel = false,
            .require_double_buffer = false,
        },
        .tear_avoid_mode = ESP_LV_ADAPTER_TEAR_AVOID_MODE_NONE,
    };
    lv_display_t *display = esp_lv_adapter_register_display(&display_config);
    ESP_RETURN_ON_FALSE(display, ESP_FAIL, TAG, "Register display");
    lv_display_add_event_cb(display, align_update, LV_EVENT_INVALIDATE_AREA, NULL);

    ESP_RETURN_ON_ERROR(esp_board_device_init("lcd_touch"), TAG, "Initialize touch");
    ESP_RETURN_ON_ERROR(esp_board_device_get_handle("lcd_touch", &handle), TAG, "Get touch");
    const dev_lcd_touch_handles_t *touch = handle;
    const esp_lv_adapter_touch_config_t touch_config =
        ESP_LV_ADAPTER_TOUCH_DEFAULT_CONFIG(display, touch->touch_handle);
    ESP_RETURN_ON_FALSE(esp_lv_adapter_register_touch(&touch_config), ESP_FAIL, TAG, "Register touch");

    panel_io = lcd->io_handle;
    ESP_RETURN_ON_ERROR(example_display_set_brightness(100), TAG, "Set brightness");
    return esp_lv_adapter_start();
}
