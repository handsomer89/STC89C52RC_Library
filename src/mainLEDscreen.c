#include <STC89C52RC.h>
#include "delay.h"
#include "LEDscreen.h"
#include "DS1302.h"

void main(void)
{
	unsigned char array[] = {0x3c,0x42,0xa9,0x85,0x85,0xa9,0x42,0x3c};
	while(1)
    {
		LED_ON(array);
    }
}
