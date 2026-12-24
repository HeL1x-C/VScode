#include "xpt2046.h"

void xpt2046_write_data(u8 dat)
{
    u8 i=0;
    
    CLK=0;
    _nop_();
    for(i=0;i<8;i++)
    {
        DIN=dat>>7;
        dat<<=1;
        CLK=1;
        _nop_();
        CLK=0;
        _nop_();
    }
}

u16 xpt2046_read_data(u8 cmd)
{
    u8 i=0;
    u16 dat=0;

    CS=0;
    xpt2046_write_data(cmd);

    CLK=0;
    _nop_();
    for(i=0;i<12;i++)
    {
        dat<<=1;
        CLK=1;
        _nop_();
        CLK=0;
        _nop_();
        dat|=DOUT;
    }
    return dat;
}














