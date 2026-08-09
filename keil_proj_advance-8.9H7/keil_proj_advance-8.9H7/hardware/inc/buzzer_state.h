#ifndef BUZZER_STATE_H
#define BUZZER_STATE_H


#include "stdint.h"


typedef struct
{
    uint16_t on_time;
    uint16_t off_time;

} buzzer_t;



void buzzer_update(uint8_t mode);



#endif