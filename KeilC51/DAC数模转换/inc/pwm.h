#ifndef _pwm_h
#define _pwm_h

#include "public.h"


#define LED0    P2_0
#define LED1    P2_1
#define LED2    P2_2
#define LED3    P2_3
#define LED4    P2_4
#define LED5    P2_5
#define LED6    P2_6
#define LED7    P2_7

void pwm_init(u8 time_h,u8 time_l,u8 time_scale,u8 duty);
void pwm_set_duty_cycle(u8 duty);
void pwm(void)  __interrupt(1);
void pwm_set_led(u8 index);


#endif // !_pwm_h
