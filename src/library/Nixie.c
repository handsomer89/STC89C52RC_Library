#include "delay.h"
#include "Nixie.h"
#include "STC89C52RC.h"

char Nixie_num[10] = {0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};

void Nixie(unsigned char location, unsigned char num)
{
	switch(location)
	{
		case 1:P24 = 1;P23 = 1;P22 = 1;break;
		case 2:P24 = 1;P23 = 1;P21 = 0;break;
		case 3:P24 = 1;P22 = 0;P21 = 1;break;
		case 4:P24 = 1;P22 = 0;P20 = 0;break;
		case 5:P23 = 0;P22 = 1;P21 = 1;break;
		case 6:P23 = 0;P22 = 1;P20 = 0;break;
		case 7:P23 = 0;P21 = 0;P20 = 1;break;
		case 8:P22 = 0;P21 = 0;P20 = 0;break;
	}
	P0 = Nixie_num[num];
}