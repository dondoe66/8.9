#include "led_flow_state.h"
#include "led_water_flow.h"
#include "soft_timer.h"
#include "led.h"

extern int get_signal;

static flow_mode_t mode = IDLE;

static uint8_t step =0;

static soft_timer_t timer;

void flow_state_machine(void)
{
    int value = get_signal;
    switch (value) 
    {
        case 0:
            mode = IDLE;
            break;
        case 1:
            mode = FLOW_SINGLE;
            break;

        case 2:
            mode = FLOW_DOUBLE;
            break;
        
        case 3:
            mode = FLOW_ALL;
            break;
        default:
            break;
    }

    switch (mode)
    {
        case IDLE:
            led_water_flow_all_off();
            break;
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


void flow_state_update(void)
{
    flow_mode_t new_mode;
    switch (get_signal)
    {
        case 0:
            new_mode = IDLE;
            break;
        case 1:
            new_mode = FLOW_SINGLE;
            break;
        case 2:
            new_mode = FLOW_DOUBLE;
            break;
        case 3:
            new_mode = FLOW_ALL;
            break;
        default:
            new_mode = IDLE;
            break;
    }
    
    if (new_mode != mode)    /*信号变化立即切换*/
    {   
        mode = new_mode;
        step = 0;
        timer_start(&timer,0);  //将timer.period设为0;使timer_expired()延迟为零，输出为真，即立即行动
    }
    
        if(mode==IDLE)
        {
        led_water_flow_all_off();
        }
    
    switch (mode)
    {
        case IDLE:
            break;

        case FLOW_SINGLE:

            if(timer_expired(&timer))
            {
                led_off(step);
                step++;

                if(step>=4)
                    step=0;

                led_on(step);
                timer_start(&timer,250);

            }
            break;

        case FLOW_DOUBLE:
            if(timer_expired(&timer))
            {   
                if(step == 3)
                {   
                    led_off(step);
                    led_off(step-1);
                }
                else
                {   
                    led_off(step);
                    led_off(step+1);
                }
                step++;

                if(step>=4)
                {   
                    step=0;
                }
                if(step == 3)
                {   
                    led_on(step);
                    led_on(step-3);
                }
                else
                {   
                    led_on(step);
                    led_on(step+1);
                }

                timer_start(&timer,250);

            }

            break;

        case FLOW_ALL:
            if(timer_expired(&timer))
            {
                if(step == 0)
                {
                    //全部点亮
                    for(int i=0;i<4;i++)
                    {
                        led_on(i);
                    }

                    step = 1;
                }
                else
                {
                    //全部关闭
                    for(int i=0;i<4;i++)
                    {
                        led_off(i);
                    }

                    step = 0;
                    }
                timer_start(&timer,250);
             }
            break;
        default:
            break;

    }


}

