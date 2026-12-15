#include "at24c02.h"

void at24c02_write_byte(u8 addr,u8 dat)
{
    i2c_start();
    i2c_write_byte(0xa0);
    i2c_wait_ack();
    i2c_write_byte(addr);
    i2c_wait_ack();
    i2c_write_byte(dat);
    i2c_wait_ack();
    i2c_stop();
    delay_1ms(10);
}

u8 at24c02_read_byte(u8 addr)
{
    u8 temp=0;
    
    i2c_start();
    i2c_write_byte(0xa0);
    i2c_wait_ack();
    i2c_write_byte(addr);
    i2c_wait_ack();
    i2c_start();
    i2c_write_byte(0xa1);
    i2c_wait_ack();
    temp=i2c_read_byte(0);
    i2c_stop();
    return temp;
}