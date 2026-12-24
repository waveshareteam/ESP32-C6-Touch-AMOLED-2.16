#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

#include "esp_board_device.h"
#include "driver/i2c_master.h"
#include "status_ui.h"

namespace {

static const char *const kTag = "AXP2101";

// Board Manager owns the I2C device. This task only samples its status registers.
struct PowerStatus {
    bool charging;
    const char *charger_status;
    uint16_t battery_mv;
};

esp_err_t read_power(i2c_master_dev_handle_t pmu, PowerStatus &power)
{
    static const char *const states[] = {
        "tri-state", "pre-charge", "constant-current", "constant-voltage",
        "done", "stopped", "unknown", "unknown",
    };
    // Read both status bytes before the battery voltage, as in the original test.
    const uint8_t registers[] = {0x00, 0x01, 0x34, 0x35};
    uint8_t values[sizeof(registers)];
    for (size_t i = 0; i < sizeof(registers); ++i) {
        esp_err_t err = i2c_master_transmit_receive(pmu, &registers[i], 1, &values[i], 1, 100);
        if (err != ESP_OK) {
            return err;
        }
    }
    power.charging = ((values[1] >> 5) & 3) == 1;
    power.charger_status = states[values[1] & 7];
    power.battery_mv = ((values[2] & 0x1f) << 8) | values[3];
    return ESP_OK;
}

void axp2101_status_task(void *handle)
{
    auto pmu = static_cast<i2c_master_dev_handle_t>(handle);
    while (true) {
        PowerStatus power = {};
        status_ui_snapshot_t ui = {};
        snprintf(ui.title, sizeof(ui.title), "AXP2101 Power");

        const esp_err_t err = read_power(pmu, power);
        if (err == ESP_OK) {
            ui.level = power.charging ? STATUS_UI_LEVEL_OK : STATUS_UI_LEVEL_INFO;
            snprintf(ui.lines[0], sizeof(ui.lines[0]), "PMU init: ready");
            snprintf(ui.lines[1], sizeof(ui.lines[1]), "Display: ready");
            snprintf(ui.lines[2], sizeof(ui.lines[2]), "Charging: %s", power.charging ? "yes" : "no");
            snprintf(ui.lines[3], sizeof(ui.lines[3]), "Charger: %s",
                     power.charger_status);
            snprintf(ui.lines[4], sizeof(ui.lines[4]), "Battery: %u mV", (unsigned)power.battery_mv);
            ESP_LOGI(kTag, "charging=%s status=%s battery=%u mV",
                     power.charging ? "yes" : "no",
                     power.charger_status,
                     (unsigned)power.battery_mv);
        } else {
            ui.level = STATUS_UI_LEVEL_ERROR;
            snprintf(ui.lines[0], sizeof(ui.lines[0]), "PMU status read failed");
            ESP_LOGE(kTag, "PMU status read failed: %s", esp_err_to_name(err));
        }
        (void)status_ui_publish(&ui);
        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

} // namespace

extern "C" void app_main(void)
{
    ESP_ERROR_CHECK(esp_board_device_init("axp2101_power_manager"));
    void *pmu = nullptr;
    ESP_ERROR_CHECK(esp_board_device_get_handle("axp2101_power_manager", &pmu));
    ESP_ERROR_CHECK(status_ui_init());
    xTaskCreatePinnedToCore(axp2101_status_task, "axp2101_status", 3 * 1024,
                            pmu, 3, nullptr, 0);
}
