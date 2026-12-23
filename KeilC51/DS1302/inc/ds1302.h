#ifndef _ds1302_h 
#define _ds1302_h

#include "public.h"

#define DS1302_RST  P3_5
#define DS1302_CLK  P3_6
#define DS1302_IO   P3_4

extern u8 gds1302_time[7];

void ds1302_write_byte(u8 addr,u8 dat);
u8 ds1302_read_byte(u8 addr);
void ds1302_init(void);
void ds1302_read_time(void);


#endif