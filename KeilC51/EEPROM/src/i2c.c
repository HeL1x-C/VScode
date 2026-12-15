#include "i2c.h"

void i2c_start(void)
{
    I2C_SCL=1;
    I2C_SDA=1;
    delay_10us(1);
    I2C_SDA=0;
    delay_10us(1);
    I2C_SCL=0;
}

void i2c_stop(void)
{
    I2C_SCL=1;
    I2C_SDA=0;
    delay_10us(1);
    I2C_SDA=1;
    delay_10us(1);
}

void i2c_ack(void)
{
    I2C_SCL=0;
    I2C_SDA=0;
    delay_10us(1);
    I2C_SCL=1;
    delay_10us(1);
    I2C_SCL=0;
}

void i2c_nack(void)
{
    I2C_SCL=0;
    I2C_SDA=1;
    delay_10us(1);
    I2C_SCL=1;
    delay_10us(1);
    I2C_SCL=0;
}

u8 i2c_wait_ack(void)
{
    u8 time=0;

    I2C_SCL=1;
    delay_10us(1);
    while(I2C_SDA)
    {
        time++;
        if(time>100)
        {
            i2c_stop();
            return 1;
        }
    }
    I2C_SCL=0;
    return 0;
}

void i2c_write_byte(u8 dat)
{
    u8 i=0;

    I2C_SCL=0;
    for(i=0;i<8;i++)
    {
        if((dat&0x80)>0)
        {
            I2C_SDA=1;
        }
        else
        {
            I2C_SDA=0;
        }
        dat<<=1;
        I2C_SCL=1;
        delay_10us(1);
        I2C_SCL=0;
        delay_10us(1);
    }
}

u8 i2c_read_byte(u8 ack)
{
    u8 i=0;
    u8 receive=0;

    for(i=0;i<8;i++)
    {
        I2C_SCL=0;
        delay_10us(1);
        I2C_SCL=1;
        delay_10us(1);
        receive<<=1;
        if(I2C_SDA)
        {
            receive++;
        }
    }
    if(!ack)
    {
        i2c_nack();
    }
    else
    {
        i2c_ack();  
    }
    return receive;
}