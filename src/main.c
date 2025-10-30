#include "stm32f1xx_hal.h"
#include <stdio.h>

float temperature, pressure, motor_speed;

int main(void) {
    HAL_Init();
    SystemClock_Config();
    MX_USART1_UART_Init();
    MX_ADC1_Init();
    MX_TIM2_Init();

    while (1) {
        temperature = Read_Temperature();
        pressure = Read_Pressure();
        motor_speed = Read_Speed();

        printf("<START><TEMP:%.2f><PRESS:%.2f><RPM:%.2f><END>\r\n",
               temperature, pressure, motor_speed);
        HAL_Delay(1000);
    }
}
