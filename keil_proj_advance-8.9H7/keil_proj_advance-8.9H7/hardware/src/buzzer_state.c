#include "buzzer_state.h"
#include "buzzer.h"
#include "soft_timer.h"
#include "led_flow_state.h"


static soft_timer_t buzzer_timer;


static buzzer_t buzzer_cfg[] =
{
    [IDLE] =
    {
        0,
        0
    },


    [FLOW_SINGLE] =
    {
        0,
        0
    },


    [FLOW_DOUBLE] =
    {
        200,
        800
    },


    [FLOW_ALL] =
    {
        50,
        100
    }
};



static uint8_t last_mode = 0;

static uint8_t buzzer_running = 0;
static uint8_t buzzer_state = 0;



void buzzer_update(flow_mode_t mode)
{
    if(mode != last_mode)
    {

        buzzer_off();

        buzzer_running = 0;

        buzzer_state = 0;

        last_mode = mode;

    }
    

    buzzer_t *cfg=&buzzer_cfg[mode];  //一种等效替换，方便下面书写

    
    if(cfg->on_time==0)     // 判断是否需要开启蜂鸣器，IDLE和单流水灯关闭蜂鸣器
    {
        buzzer_off();
        buzzer_running=0;
        return;
    }



    if(buzzer_running==0)    //如果当前蜂鸣器还没有运行，那么启动它,并重新计时
    {
        buzzer_on();

        buzzer_state=1;

        timer_start(&buzzer_timer,
                    cfg->on_time);

        buzzer_running=1;
    }



    if(timer_expired(&buzzer_timer))  //判断定时器是否到期
    {
        if(buzzer_state)
        {
            buzzer_off();
            buzzer_state=0;
            timer_start(&buzzer_timer,cfg->off_time);
        }

        else
        {
            buzzer_on();
            buzzer_state=1;
            timer_start(&buzzer_timer,cfg->on_time);
        }

    }

}