#ifndef _led_display_h
#define _led_display_h

#include "public.h"

#define SMG_A_DP_PORT   P0

#define LSA P2_2
#define LSB P2_3
#define LSC P2_4

extern __code const u8 gsmg_code[16];
void smg_display(u8 dat[],u8 pos);
#endif