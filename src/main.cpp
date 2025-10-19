#include <Arduino_FreeRTOS.h>
#define mainDELAY_LOOP_COUNT 400000

void vTaskFunction(void *pvParameters);

const char *pcTextForTask1 = "Task 1 is running\r\n";
const char *pcTextForTask2 = "Task 2 is running\r\n";

void setup() {
  Serial.begin(9600);
  xTaskCreate(vTaskFunction, "Task 1", 2000, (void*)pcTextForTask1, 1, NULL);
  xTaskCreate(vTaskFunction, "Task 2", 2000, (void*)pcTextForTask2, 2, NULL);
  for(;;);
}

void vTaskFunction(void *pvParameters) {
  char *pcTaskName = (char *)pvParameters;
  for(;;) {
    Serial.print(pcTaskName);
    vTaskDelay(250 / portTICK_PERIOD_MS);
  }
}

void loop() {}
