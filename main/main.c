#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

static const char *TAG = "HIKE_BUD";

void app_main(void){
  int a = 0;
  while (1) {
    ESP_LOGE(TAG,"Hello from HIKE_BUD!, %d",a++);
    vTaskDelay(pdMS_TO_TICKS(1000));
  }
}
