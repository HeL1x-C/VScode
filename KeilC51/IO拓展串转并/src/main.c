#include <8052.h>

#define SRCLK P3_6
#define _RCLK P3_5
#define SER P3_4

#define LEDDZ_COL_PORT  P0

typedef unsigned char u8;
typedef unsigned int u16;

u8 ghc595_buf[8]={0x01,0x02,0x04,0x08,0x10,0x20,0x40,0x80};

void delay_10us(u16 ten_us)
{
    while(ten_us--);
}

void hc595_write_data(u8 dat)
{
    u8 i=0;
    for(i=0;i<8;i++)
    {
        SER=dat>>7;
        dat=dat<<1;
////生成方波
        SRCLK=0;
        delay_10us(1);
        SRCLK=1;
        delay_10us(1);
    }
    _RCLK=0;
    delay_10us(1);
    _RCLK=1; 
}


void main()
{
    u8 i=0;
    LEDDZ_COL_PORT=0x00;
    while(1)
    {
        for(i=0;i<8;i++)
        {
            hc595_write_data(0x00);
            hc595_write_data(ghc595_buf[i]);
            delay_10us(50000);
            
        }

    }
}