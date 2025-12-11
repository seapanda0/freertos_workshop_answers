#include "main.h"
#include "cmsis_os.h"

#include "FreeRTOS.h"
#include "task.h"

void task_blink_a8(void *args){
	while(1){
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_8);
		vTaskDelay(100);
	}
}

void task_blink_a9(void *args){
	while(1){
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_9);
		vTaskDelay(500);
	}
}

void task_blink_a10(void *args){
	while(1){
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_10);
		vTaskDelay(800);
	}
}
// Create our own function in this file to make our code cleaner
void system_init(){
	osKernelInitialize();

	xTaskCreate(task_blink_a8, "blink_a8", 100, NULL, 1, NULL);
	xTaskCreate(task_blink_a9, "blink_a9", 100, NULL, 1, NULL);
	xTaskCreate(task_blink_a10, "blink_a10", 100, NULL, 1, NULL);

	osKernelStart();
}
