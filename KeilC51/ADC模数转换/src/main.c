#include "public.h"
#include "led_display.h"
#include "xpt2046.h"

void main()
{
    u16 adc_value=0;
    u8 adc_buf[4];

    while(1)
    {
        adc_value=xpt2046_read_data(0xD4);   //此处填入想测量的地址
        adc_buf[0]=gled_code[adc_value/1000];
        adc_buf[1]=gled_code[adc_value%1000/100];
        adc_buf[2]=gled_code[adc_value%1000%100/10];
        adc_buf[3]=gled_code[adc_value%1000%100%10];
        led_display(adc_buf,5);
    }
}