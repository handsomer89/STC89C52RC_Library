#include "STC89C52RC.h"
#include "delay.h"

unsigned char Matrixkey(void)
{
	P1 = 0x7F;
	if (!P13){delay_ms(20);while(!P13);delay_ms(20);return 1;}
	if (!P12){delay_ms(20);while(!P12);delay_ms(20);return 2;}
	if (!P11){delay_ms(20);while(!P11);delay_ms(20);return 3;}
	if (!P10){delay_ms(20);while(!P10);delay_ms(20);return 4;}
	P1 = 0xBF;
	if (!P13){delay_ms(20);while(!P13);delay_ms(20);return 5;}
	if (!P12){delay_ms(20);while(!P12);delay_ms(20);return 6;}
	if (!P11){delay_ms(20);while(!P11);delay_ms(20);return 7;}
	if (!P10){delay_ms(20);while(!P10);delay_ms(20);return 8;}
	P1 = 0xDF;
	if (!P13){delay_ms(20);while(!P13);delay_ms(20);return 9;}
	if (!P12){delay_ms(20);while(!P12);delay_ms(20);return 10;}
	if (!P11){delay_ms(20);while(!P11);delay_ms(20);return 11;}
	if (!P10){delay_ms(20);while(!P10);delay_ms(20);return 12;}
	P1 = 0xEF;
	if (!P13){delay_ms(20);while(!P13);delay_ms(20);return 13;}
	if (!P12){delay_ms(20);while(!P12);delay_ms(20);return 14;}
	if (!P11){delay_ms(20);while(!P11);delay_ms(20);return 15;}
	if (!P10){delay_ms(20);while(!P10);delay_ms(20);return 16;}
	return 0;
}
