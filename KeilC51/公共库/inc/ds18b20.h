#ifndef _DS18B20_H
#define _DS18B20_H

#include "public.h"

#define DS18B20_PORT    P3_7

void ds18b20_reset(void);
u8 ds18b20_check(void);
u8 ds18b20_init(void);
void ds18b20_write_byte(u8 dat);
u8 ds18b20_read_bit(void);
u8 ds18b20_read_byte(void);
void ds18b20_start(void);
float ds18b20_read_temperature(void);



#endif