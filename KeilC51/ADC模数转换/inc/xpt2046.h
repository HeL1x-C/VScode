#ifndef _xpt2046_h
#define _xpt2046_h

#include "public.h"

#define DOUT    P3_7
#define CLK     P3_6
#define CS      P3_5
#define DIN     P3_4

void xpt2046_write_data(u8 dat);
u16 xpt2046_read_data(u8 cmd);



#endif // !1