#ifndef _led_display_h
#define _led_display_h

#include "public.h"

#define LED_A_DP_PORT   P0

#define LSA P2_2
#define LSB P2_3
#define LSC P2_4

extern __code const u8 gled_code[16];
void led_display(u8 dat[],u8 pos);
#endif