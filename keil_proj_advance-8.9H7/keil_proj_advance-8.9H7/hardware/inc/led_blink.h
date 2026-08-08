#ifndef LED_WATER_FLOW_H
#define LED_WATER_FLOW_H

#include "stdint.h"

typedef struct
{
    uint8_t led_num;
    uint16_t on_time;
    uint16_t off_time;
} led_blink_t;

void led_blink(led_blink_t *param);


#endif /* LED_WATER_FLOW_H */