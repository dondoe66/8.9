#ifndef LED_WATER_FLOW_H
#define LED_WATER_FLOW_H

#ifdef __cplusplus
extern "C"
{
#endif


typedef struct {
    unsigned int led_index;
    unsigned int on_time;
    unsigned int off_time;
} led_blink_t;
    void led_water_flow(void);
    void led_water_flow_single(void);
    void led_water_flow_double(void);
    void led_water_flow_all(void);

    void led_water_flow_all_off(void);
    void led_water_flow_all_on(void);

#ifdef __cplusplus
}
#endif

#endif /* LED_WATER_FLOW_H */