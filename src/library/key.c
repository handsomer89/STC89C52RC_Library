#include "STC89C52RC.h"
#include "delay.h"

unsigned char key_scan(void)
{ 
    P3 = P3 | 0x0f;
    if (P31 == 0){delay_ms(20);while(!P31);delay_ms(20);return 1;}
    if (P30 == 0){delay_ms(20);while(!P30);delay_ms(20);return 2;}
    if (P32 == 0){delay_ms(20);while(!P32);delay_ms(20);return 3;}
    if (P33 == 0){delay_ms(20);while(!P33);delay_ms(20);return 4;}
    return 0;
}
