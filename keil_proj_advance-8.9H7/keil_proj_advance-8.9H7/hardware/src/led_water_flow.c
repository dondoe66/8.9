#include "led_water_flow.h"
#include "led_blink.h"



void led_water_flow(void)
{
    led_blink_t flow_steps[4] = {
        {0U, 250U, 250U},
        {1U, 250U, 250U},
        {2U, 250U, 250U},
        {3U, 250U, 250U}
    };

    for (int i = 0; i < 4; i++)
    {
        led_blink(&flow_steps[i]);
    }
}