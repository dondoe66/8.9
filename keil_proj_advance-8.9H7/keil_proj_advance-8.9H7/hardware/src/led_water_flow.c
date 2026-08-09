#include "led_water_flow.h"
#include "led_blink.h"
#include "led.h"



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
        blink(&flow_steps[i]);
    }
}

void led_water_flow_single(void)
{
    led_blink_t step[4]=
    {
        {0,250,250},
        {1,250,250},
        {2,250,250},
        {3,250,250}
    };

    for(int i=0;i<4;i++)
    {
        blink(&step[i]);
    }
}

void led_water_flow_double(void)
{
    led_on(0);
    led_on(1);
    
    HAL_Delay(250);

    led_off(0);
    led_off(1);

    led_on(2);
    led_on(3);
    
    HAL_Delay(250);

    led_off(2);
    led_off(3);
}

void led_water_flow_all(void)
{
    for(int i=0;i<4;i++)
    {   led_on(i);
    }
    HAL_Delay(500);
    for(int i=0;i<4;i++)
    {   led_off(i);
    }
    HAL_Delay(500);
}

void led_water_flow_all_off(void)
{
    for(int i=0;i<4;i++)
    {
        led_off;
    }
}

void led_water_flow_all_on(void)
{
    for(int i=0;i<4;i++)
    {
        led_on(i);
    }
}