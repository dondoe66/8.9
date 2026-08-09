#include "soft_timer.h"

void timer_start(soft_timer_t *timer, uint32_t ms)
{
    timer->start = HAL_GetTick();

    timer->period = ms;

    timer->running = 1;
}


//检查soft_timer是否到时间，如果到时间，就返回 1，并关闭这个定时器；如果没到时间，返回 0。
uint8_t timer_expired(soft_timer_t *timer)
{
    if(timer->running == 0)
    {
        return 0;
    }


    if(HAL_GetTick()-timer->start >= timer->period)
    {
        timer->running = 0;

        return 1;
    }


    return 0;
}