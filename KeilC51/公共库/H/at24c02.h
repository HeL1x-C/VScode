#ifndef _at24c02_h
#define _at24c02_h

#include "public.h"
#include "i2c.h"

void at24c02_write_byte(u8 addr,u8 dat);
u8 at24c02_read_byte(u8 addr);

#endif