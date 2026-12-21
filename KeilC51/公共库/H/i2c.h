#ifndef _i2c_h
#define _i2c_h

#include "public.h"

#define I2C_SCL P2_1
#define I2C_SDA P2_0

void i2c_start(void);
void i2c_stop(void);
void i2c_ack(void);
void i2c_nack(void);
u8 i2c_wait_ack(void);
void i2c_write_byte(u8 dat);
u8 i2c_read_byte(u8 ack);

#endif