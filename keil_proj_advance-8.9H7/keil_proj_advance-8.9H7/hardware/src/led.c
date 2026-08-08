/**
 * @file    led.c
 * @brief   LED 驱动实现文件。
 */
#include "led.h"


static inline bool is_valid_led(uint8_t led_num)
{
    return (led_num < LED_COUNT);
}


static const uint16_t led_pin[LED_COUNT] =
{
    LED1_PIN,
    LED2_PIN,
    LED3_PIN,
    LED4_PIN
};


/* 点亮指定LED */
void led_on(uint8_t led_num)
{
    // 非法编号直接返回
    if(!is_valid_led(led_num))
    {
        return;
    }


    HAL_GPIO_WritePin(LED_GPIO_PORT,led_pin[led_num],GPIO_PIN_SET);
}


/* 熄灭指定LED */
void led_off(uint8_t led_num)
{
    // 非法编号直接返回
    if(!is_valid_led(led_num))
    {
        return;
    }


    HAL_GPIO_WritePin(LED_GPIO_PORT,led_pin[led_num],GPIO_PIN_RESET);
}
