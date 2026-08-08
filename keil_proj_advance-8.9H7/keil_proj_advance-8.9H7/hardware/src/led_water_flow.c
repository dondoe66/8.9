#include "led_water_flow.h"

static void led_water_flow(void)
{
    led_blink flow_steps[4] = {
        {0U, 250U, 250U},
        {1U, 250U, 250U},
        {2U, 250U, 250U},
        {3U, 250U, 250U}
    };

    for (int i = 0; i < 4; i++)
    {
        led_on(flow_steps[i].led_num);
        HAL_Delay(flow_steps[i].on_time);
        led_off(flow_steps[i].led_num);
        HAL_Delay(flow_steps[i].off_time);
    }
}