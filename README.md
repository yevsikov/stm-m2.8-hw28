
# STM LED+BTN - Learning Project

This is a small educational project for the [Embedded Development course](https://beetroot.academy/courses/online/kurs-embedded-development)

## Circuit Diagram

```
                     STM32 Black Pill

                +-------------------------+
                |                         |
                |                    PA5  |------------------[220Ω]----->|----- GND
                |                         |                    R1       LED
                |                         |
                |                         |
                |                   PC13  |----------------------+
                |                         |                      |
                |                         |                  [ BUTTON ]
                |                         |                    |   |
                |                    GND  |--------------------+   |
                |                  +3.3V  |------------------------+
                +-------------------------+

```