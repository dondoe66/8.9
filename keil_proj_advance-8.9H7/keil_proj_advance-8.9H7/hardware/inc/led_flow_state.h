#ifndef LED_FLOW_STATE_H
#define LED_FLOW_STATE_H

typedef enum {
    FLOW_SINGLE = 0,
    FLOW_DOUBLE,
    FLOW_ALL,
}   flow_mode_t;

void flow_state_machine(void);

#endif /* LED_FLOW_STATE_H */