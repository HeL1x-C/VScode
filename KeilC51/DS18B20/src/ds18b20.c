#include "ds18b20.h"

void ds18b20_reset(void)
{
    DS18B20_PORT=0;
    delay_10us(75);
    DS18B20_PORT=1;
    delay_10us(2);
}

u8 ds18b20_check(void)
{
    u8 time_temp=0;

    while(DS18B20_PORT&&time_temp<20)
    {
        time_temp++;
        delay_10us(1);
    }
    if(time_temp>=20)
    {
        return 1;
    }
    else
    {
        time_temp=0;
    }
    while(!DS18B20_PORT&&time_temp<20)
    {
        time_temp++;
        delay_10us(1);
    }
    if(time_temp>=20)
    {
        return 1;
    }
    return 0;
}

u8 ds18b20_init(void)   //初始化
{
    ds18b20_reset();
    return ds18b20_check();
}

void ds18b20_write_byte(u8 dat)
{
    u8 i=0;
    u8 temp=0;

    for(i=0;i<8;i++)
    {
        temp=dat&0x01;
        dat>>=1; 
        if(temp)
        {
            DS18B20_PORT=0;
            _nop_();
            _nop_();
            DS18B20_PORT=1;
            delay_10us(10);
        }
        else
        {
            DS18B20_PORT=0;
            delay_10us(10);
            DS18B20_PORT=1;
            _nop_();
            _nop_();
        }
    }
}

u8 ds18b20_read_bit(void)
{
    u8 dat=0;

    DS18B20_PORT=0;
    _nop_();
    _nop_();
    DS18B20_PORT=1;
    _nop_();
    _nop_();
    _nop_();
    _nop_();
    if(DS18B20_PORT)
    {
        dat=1;
    }
    else
    {
        dat=0;
    }
    delay_10us(5);
    return dat;
}

u8 ds18b20_read_byte(void)
{
    u8 i=0;
    u8 temp=0;
    u8 dat=0;

    for(i=0;i<8;i++)
    {
        temp=ds18b20_read_bit();
        dat=(temp<<7)|(dat>>1);
    }
    return dat;
}

void ds18b20_start(void)
{
    ds18b20_reset();
    ds18b20_check();
    ds18b20_write_byte(0xcc);
    ds18b20_write_byte(0x44);
}

float ds18b20_read_temperature(void)
{
    u8 dat_h=0;
    u8 dat_l=0;
    u16 value=0;
    float temp=0;

    ds18b20_start();
    ds18b20_reset();
    ds18b20_check();
    ds18b20_write_byte(0xcc);
    ds18b20_write_byte(0xbe);
    dat_l=ds18b20_read_byte();
    dat_h=ds18b20_read_byte();
    value=(dat_h<<8)+dat_l;

    if((value&0xf800)==0xf800)
    {
        value=(~value)+1;
        temp=value*(-0.0625);
    }
    else
    {
        {
            temp=value*0.0625;
        }
    }
    return temp;
}







