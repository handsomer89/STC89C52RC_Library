//外部时钟示例程序

#include <STC89C52RC.h>
#include "delay.h"
#include "lcd1602.h"
#include "DS1302.h"
#include "key.h"

void main(void)
{
	char mode = 0;
	char select = 0;
	unsigned char time = 0;
	unsigned char key;
	lcd1602_init();
	lcd1602_show_string(0,0,"  :  :  ");
	while(1)
   {
		key = key_scan();
		DS1302_GetTime();
		switch(key)
		{
			case 1:
				mode = !mode;
				time = 0;
				break;
			case 2:
				if(mode)
				{
					select++;
					if(select>2)
					{
						select = 0;
					}
				}
				break;
			case 3:
				if(mode)
				{
					DS1302_Time[select]++;
					if(DS1302_Time[0]>=24){DS1302_Time[0] = 0;}
					if(DS1302_Time[1]>=60){DS1302_Time[1] = 0;}
					if(DS1302_Time[2]>=60){DS1302_Time[2] = 0;}
				}
				break;
			case 4:
				if(mode)
				{
					if(DS1302_Time[select]==0)
					{
						if(select == 0){DS1302_Time[0] = 23;}
						if(select == 1){DS1302_Time[1] = 59;}
						if(select == 2){DS1302_Time[2] = 59;}
					}
					else
					{
						DS1302_Time[select]--;
					}
				}
				break;
		}
		lcd1602_show_char(0,0,DS1302_Time[0]);
		lcd1602_show_char(3,0,DS1302_Time[1]);
		lcd1602_show_char(6,0,DS1302_Time[2]);
		if (mode && time>100)
		{
			lcd1602_show_string(select*3,0,"  ");
			if(time>200){time = 0;}
		}
		delay_ms(20);
		time++;
   }
}