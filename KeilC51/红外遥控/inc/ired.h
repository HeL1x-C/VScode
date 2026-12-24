#ifndef _ired_h
#define _ired_h

#include "public.h"

#define IRED    P3_2

void ired_init(void);
void ired() __interrupt(0);
extern u8 gired_data[4];





#endif // !_ired_h
