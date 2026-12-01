#include "8052.h"

typedef unsigned char u8;
typedef unsigned int u16;

#define K1 P3_1
#define K2 P3_0
#define K3 P3_2
#define K4 P3_3

#define LED1 P2_0
#define LED2 P2_1
#define LED3 P2_2
#define LED4 P2_3


#define KEY1_PRESS 1
#define KEY2_PRESS 2
#define KEY3_PRESS 3
#define KEY4_PRESS 4

#define KEY_UNPRESS 0

void delay_10us(u16 ten_us)
{
    while(ten_us--);
}

u8 key_scan(u8 mode)
{
    static u8 key=1;
    if(key==1&&(K1==0||K2==0||K3==0||K4==0))
    {
        delay_10us(1000);
        key = 0;
        if(K1==0)
        {
            return KEY1_PRESS;
        }
        else if(K2==0)
        {
            return KEY2_PRESS;
        }
         else if(K3==0)
        {
            return KEY3_PRESS;
        }
        else if(K4==0)
        {
            return KEY4_PRESS;
        }
    }
    else if(K1==1&&K2==1&&K3==1&&K4==1)
    {
        key=1;
    }
    return KEY_UNPRESS;
}

void main()
{
    u8 key=0;

    while(1)
    {
        key=key_scan(0);
        if(key==KEY1_PRESS)
        {
            LED1=!LED1;
        }
        else if(key==KEY2_PRESS)
        {
            LED2=!LED2;
        }
        else if(key==KEY3_PRESS)
        {
            LED3=!LED3;
        }
        else if(key==KEY4_PRESS)
        {
            LED4=!LED4;
        }
    }
}