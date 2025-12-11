/************** OUTSIDE MAIN() *************/
uint32_t curr_time = 0;

uint32_t prev_A8 = 0;
uint32_t prev_A9 = 0;
uint32_t prev_A10 = 0;

volatile int a = 0;
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin){
	a = a ^ 1;
}
/************** OUTSIDE MAIN() *************/


/************** INSIDE WHILE() ***************/
if (a == 0){
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8, 0);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9, 0);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10, 0);

}else{
    curr_time = HAL_GetTick();
    if (curr_time - prev_A8 >= 500) {
        prev_A8 = curr_time;
        HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_8);
    }

    if (curr_time - prev_A9 >= 100) {
        prev_A9 = curr_time;
        HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_9);
    }

    if (curr_time - prev_A10 >= 800) {
        prev_A10 = curr_time;
        HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_10);
    }
}
/************** INSIDE WHILE() ***************/
