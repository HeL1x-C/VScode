#include "public.h"
#include "pwm.h"

void main()
{
    u8 duty = 0;
    u8 led = 0;

    pwm_init(0xFF, 0xA4, 100, 0);

    while(1)
    {
        pwm_set_led(led);

        for(duty = 0; duty < 70; duty++)
        {
            pwm_set_duty_cycle(duty);
            delay_1ms(5);
        }

        for(duty = 70; duty > 0; duty--)
        {
            pwm_set_duty_cycle(duty);
            delay_1ms(5);
        }

        led++;
        if(led >= 8)
        {
            led = 0;
        }
    }
}