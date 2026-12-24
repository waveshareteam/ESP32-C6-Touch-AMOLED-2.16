#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

#include "esp_lv_adapter.h"
#include "example_display.h"
#include "lv_demos.h"
#include "lvgl.h"

namespace {

void brightness_task(void *)
{
    uint8_t brightness = 100;
    while (true) {
        if (esp_lv_adapter_lock(500) == ESP_OK) {
            const esp_err_t err = example_display_set_brightness(brightness);
            esp_lv_adapter_unlock();
            if (err != ESP_OK) {
                ESP_LOGW("brightness", "Brightness update failed: %s", esp_err_to_name(err));
            }
        }
        vTaskDelay(pdMS_TO_TICKS(2000));
        brightness = brightness > 0 ? brightness - 20 : 100;
    }
}

} // namespace

extern "C" void app_main(void)
{
    if (example_display_start() != ESP_OK) {
        ESP_LOGE("main", "Display initialization failed");
        return;
    }
    if (esp_lv_adapter_lock(-1) != ESP_OK) {
        ESP_LOGE("main", "Managed LVGL lock failed");
        return;
    }
    lv_demo_widgets();
    esp_lv_adapter_unlock();
    xTaskCreatePinnedToCore(brightness_task, "brightness", 3 * 1024,
                            nullptr, 3, nullptr, 0);
}
