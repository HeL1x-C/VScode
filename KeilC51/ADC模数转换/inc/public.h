#ifndef _public_h
#define _public_h

typedef unsigned char u8;
typedef unsigned int u16;

void delay_10us(u16 ten_us);
void delay_1us(u16 one_us);
void delay_1ms(u16 one_ms);

#include <8052.h>

#define _nop_() __asm nop __endasm


#endif 