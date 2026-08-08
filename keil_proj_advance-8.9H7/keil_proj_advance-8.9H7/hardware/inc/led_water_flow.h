#ifndef LED_WATER_FLOW_H
#define LED_WATER_FLOW_H

#ifdef __cplusplus
extern "C"
{
#endif
#include "led.h"

    typedef struct
    {
      uint8_t  led_num;
      uint16_t on_time;
      uint16_t off_time;
    } led_blink;

    void led_water_flow(void);

#ifdef __cplusplus

}
#endif

#endif /* LED_WATER_FLOW_H */