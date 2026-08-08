#include "led_flow_state.h"
#include "led_water_flow.h"



extern int get_signal(void);

static flow_mode_t mode;

void flow_state_machine(void)
{
    int value = get_signal();
    switch (value) 
    {
        case 0:
            mode = FLOW_SINGLE;
            break;

        case 1:
            mode = FLOW_DOUBLE;
            break;
        
        case 2:
            mode = FLOW_ALL;
            break;
        default:
            break;
    }

    switch (mode)
    {
        case FLOW_SINGLE:
            led_water_flow_single();
            break;
        case FLOW_DOUBLE:
            led_water_flow_double();
            break;
        case FLOW_ALL:
            led_water_flow_all();
            break;
        default:
            break;

    }
}



