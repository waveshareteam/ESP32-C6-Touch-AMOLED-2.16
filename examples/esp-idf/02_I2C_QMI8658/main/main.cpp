#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

#include "esp_board_device.h"
#include "qmi8658.h"
#include "status_ui.h"

namespace {

char s_log_buffer[96] = {};

void publish_qmi_status(status_ui_level_t level, const qmi8658_data_t *data)
{
    status_ui_snapshot_t ui = {};
    ui.level = level;
    snprintf(ui.title, sizeof(ui.title), "QMI8658 Motion");
    if (data == nullptr) {
        snprintf(ui.lines[0], sizeof(ui.lines[0]), "Sensor error/read failed");
    } else {
        snprintf(ui.lines[0], sizeof(ui.lines[0]), "Acc X: %.2f m/s2", data->accelX);
        snprintf(ui.lines[1], sizeof(ui.lines[1]), "Acc Y: %.2f m/s2", data->accelY);
        snprintf(ui.lines[2], sizeof(ui.lines[2]), "Acc Z: %.2f m/s2", data->accelZ);
        snprintf(ui.lines[3], sizeof(ui.lines[3]), "Gyro X: %.2f rad/s", data->gyroX);
        snprintf(ui.lines[4], sizeof(ui.lines[4]), "Gyro Y/Z: %.2f / %.2f rad/s", data->gyroY, data->gyroZ);
    }
    (void)status_ui_publish(&ui);
}

void qmi8658_task(void *handle)
{
    auto *device = static_cast<qmi8658_dev_t *>(handle);
    while (true) {
        bool ready = false;
        int ret = qmi8658_is_data_ready(device, &ready);
        if (ret == ESP_OK && ready) {
            qmi8658_data_t data = {};
            ret = qmi8658_read_sensor_data(device, &data);
            if (ret == ESP_OK) {
                snprintf(s_log_buffer, sizeof(s_log_buffer), "Acc(m/s2):%.2f,%.2f,%.2f",
                         data.accelX, data.accelY, data.accelZ);
                ESP_LOGW("acc", "%s", s_log_buffer);
                snprintf(s_log_buffer, sizeof(s_log_buffer), "Gyro(rad/s):%.2f,%.2f,%.2f",
                         data.gyroX, data.gyroY, data.gyroZ);
                ESP_LOGW("gyro", "%s", s_log_buffer);
                publish_qmi_status(STATUS_UI_LEVEL_OK, &data);
            } else {
                ESP_LOGW("qmi8658", "Sensor read failed: %d", ret);
                publish_qmi_status(STATUS_UI_LEVEL_ERROR, nullptr);
            }
        } else if (ret != ESP_OK) {
            ESP_LOGW("qmi8658", "Data-ready check failed: %d", ret);
            publish_qmi_status(STATUS_UI_LEVEL_ERROR, nullptr);
        } else {
            status_ui_snapshot_t ui = {};
            ui.level = STATUS_UI_LEVEL_WARNING;
            snprintf(ui.title, sizeof(ui.title), "QMI8658 Motion");
            snprintf(ui.lines[0], sizeof(ui.lines[0]), "Sensor: data not ready");
            (void)status_ui_publish(&ui);
        }
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

} // namespace

extern "C" void app_main(void)
{
    ESP_ERROR_CHECK(esp_board_device_init("axp2101_power_manager"));
    ESP_ERROR_CHECK(status_ui_init());

    void *handle = nullptr;
    esp_err_t ret = esp_board_device_init("imu_qmi8658");
    if (ret == ESP_OK) {
        ret = esp_board_device_get_handle("imu_qmi8658", &handle);
    }
    if (ret != ESP_OK) {
        ESP_LOGE("qmi8658", "Failed to initialize QMI8658 (error: %d)", ret);
        publish_qmi_status(STATUS_UI_LEVEL_ERROR, nullptr);
        return;
    }
    xTaskCreatePinnedToCore(qmi8658_task, "qmi8658", 3 * 1024, handle, 3, nullptr, 0);
}
