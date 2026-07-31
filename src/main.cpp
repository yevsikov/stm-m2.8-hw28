#include <Arduino.h>
#include <stm32f4xx_hal.h>

#define LED_GPIO_Port GPIOA
#define LED_Pin GPIO_PIN_5

#define BUTTON_GPIO_Port GPIOC
#define BUTTON_Pin GPIO_PIN_13

void setup()
{
    pinMode(PA5, OUTPUT);
    pinMode(PC13, INPUT_PULLUP);
}

void loop()
{
    if (HAL_GPIO_ReadPin(BUTTON_GPIO_Port, BUTTON_Pin) == GPIO_PIN_RESET)
    {
        HAL_GPIO_TogglePin(LED_GPIO_Port, LED_Pin);

        
        while (HAL_GPIO_ReadPin(BUTTON_GPIO_Port, BUTTON_Pin) == GPIO_PIN_RESET);
        HAL_Delay(100);
    }
}