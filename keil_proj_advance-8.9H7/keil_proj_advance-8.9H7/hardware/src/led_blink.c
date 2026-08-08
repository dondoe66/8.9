#include "led.h"
#include "led_blink.h"

void led_blink(led_blink_t *param)
{
    led_on(param->led_num);
    HAL_Delay(param->on_time);
    led_off(param->led_num);
    HAL_Delay(param->off_time);
}
