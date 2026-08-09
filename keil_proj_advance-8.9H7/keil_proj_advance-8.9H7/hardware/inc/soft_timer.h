#ifndef SOFT_TIMER_H
#define SOFT_TIMER_H


#include "main.h"

#ifdef __cplusplus
extern "C"
{
#endif

typedef struct
{
    uint32_t start;
    uint32_t period;
    uint8_t running;

} soft_timer_t;


/*
 * 启动一次定时
 *
 * 注意：
 * 这是单次触发定时器。
 * 到期后不会自动重新启动，
 * 必须再次调用 timer_start()
 */
void timer_start(soft_timer_t *timer, uint32_t ms);


uint8_t timer_expired(soft_timer_t *timer);



#ifdef __cplusplus
}
#endif



#endif