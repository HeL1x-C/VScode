#include "public.h"
#include "led_display.h"


void main()
{
    u16 adc_value=0;
    u8 adc_buf[4];

    while(1)
    {
        adc_buf[0]=gled_code[adc_value/1000];
        adc_buf[1]=gled_code[adc_value%1000/100];
        adc_buf[2]=gled_code[adc_value%1000%100/10];
        adc_buf[3]=gled_code[adc_value%1000%100%10];
    }
}