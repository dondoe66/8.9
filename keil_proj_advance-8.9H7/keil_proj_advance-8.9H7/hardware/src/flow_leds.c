#include "flow_leds.h"

void flow_leds_run(void)
{   
    for (uint8_t i = 0U; i < LED_COUNT;i++)
    {
        led_on(i);
        HAL_Delay(100U);
        led_off(i);
        HAL_Delay(100U);
    }
}