#ifndef LED_FLOW_STATE_H
#define LED_FLOW_STATE_H

typedef enum 
{
    IDLE = 0,
    FLOW_SINGLE,
    FLOW_DOUBLE,
    FLOW_ALL,
}   flow_mode_t;

void flow_state_machine(void);
void flow_state_update(void);


#endif /* LED_FLOW_STATE_H */