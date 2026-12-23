#include "public.h"
#include "led_display.h"
#include "ds1302.h"



void main()
{
    u8 time_buf[8];
    
    ds1302_init();

    while(1)
    {
        ds1302_read_time();
        time_buf[0]=gsmg_code[gds1302_time[2]/16];
        time_buf[1]=gsmg_code[gds1302_time[2]%16];
        time_buf[2]=0x40;
        time_buf[3]=gsmg_code[gds1302_time[1]/16];
        time_buf[4]=gsmg_code[gds1302_time[1]%16];
        time_buf[5]=0x40;
        time_buf[6]=gsmg_code[gds1302_time[0]/16];
        time_buf[7]=gsmg_code[gds1302_time[0]%16];
        led_display(time_buf,1);
    }
}











