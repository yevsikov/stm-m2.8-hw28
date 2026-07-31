#include <Arduino.h>

#define LED_GPIO_Port PA5

void setup()
{
    pinMode(LED_GPIO_Port, OUTPUT);
    digitalWrite(LED_GPIO_Port, HIGH);
}

void loop()
{
}