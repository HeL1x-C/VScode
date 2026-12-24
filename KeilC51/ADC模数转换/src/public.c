#include "public.h"

void delay_10us(u16 ten_us)
{
    while(ten_us--);
}
void delay_1us(u16 one_us)
{
    while(one_us--);
}
void delay_1ms(u16 one_ms)
{
    u16 i,j;
    for(i=one_ms;i>0;i--)
    {
        for(j=110;j>0;j--);
    }
}
