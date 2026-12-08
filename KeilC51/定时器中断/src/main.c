#include <8052.h>

typedef unsigned char u8;
typedef unsigned int u16;

void delay_10us(u8 ten_us)
{
    while(ten_us--);
}

#define LED1    P2_0

void timer0_init(void)
{
    TMOD|=0x01;
    TH0=0xFC;   //1毫秒
    TL0=0x66;   //1毫秒
    ET0=1;
    EA=1;
    TR0=1;      //启用定时器Timer0
}

void timer0()   __interrupt(1)
{
    static u16 i=0;

    TH0=0xFC;   //重置成1毫秒
    TL0=0x66;   //重置成1毫秒

    i++;
    if(i==1000)
    {
        i=0;
        LED1=!LED1;
    }
}

void main()
{
    timer0_init();

    while(1)
    {}
}

