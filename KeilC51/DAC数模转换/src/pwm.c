#include "pwm.h"

u8 g_time_h = 0;
u8 g_time_l = 0;
u8 g_time_scale = 0;
volatile u8 g_duty = 0;
volatile u8 g_led_index = 0;

void pwm_init(u8 time_h, u8 time_l, u8 time_scale, u8 duty)
{
    g_time_h = time_h;
    g_time_l = time_l;
    g_time_scale = time_scale;
    g_duty = duty;

    TMOD &= 0xF0;
    TMOD |= 0x01;
    TH0 = g_time_h;
    TL0 = g_time_l;
    ET0 = 1;
    EA = 1;
    TR0 = 1;
}

void pwm_set_duty_cycle(u8 duty)
{
    g_duty = duty;
}

void pwm_set_led(u8 index)
{
    g_led_index = index;
}

void pwm(void) __interrupt(1)
{
    static u16 time = 0;

    TH0 = g_time_h;
    TL0 = g_time_l;

    time++;
    if(time >= g_time_scale)
    {
        time = 0;
    }

    LED0 = 1; LED1 = 1; LED2 = 1; LED3 = 1;
    LED4 = 1; LED5 = 1; LED6 = 1; LED7 = 1;

    if(time < g_duty)
    {
        switch(g_led_index)
        {
            case 0: LED0 = 0; break;
            case 1: LED1 = 0; break;
            case 2: LED2 = 0; break;
            case 3: LED3 = 0; break;
            case 4: LED4 = 0; break;
            case 5: LED5 = 0; break;
            case 6: LED6 = 0; break;
            case 7: LED7 = 0; break;
            default: break;
        }
    }
}