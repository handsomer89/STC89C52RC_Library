#include "STC89C52RC.h"
#include "delay.h"

//74HC595芯片写入一个字节
void _74HC595_write(unsigned char byte)
{
    P35 = 0;
    P36 = 0;
    unsigned char i;
    for(i=0;i<8;i++)
    {
        P34 = byte & (0x80 >> i);
        P36 = 1;
        P36 = 0;
    }
    P35 = 1;
}

//点亮点阵屏的一列
void LED_LINE(unsigned char column,unsigned char byte)
{
    _74HC595_write(byte);
    P0 = ~(0x80 << column);
    delay_ms(1);
    P0 = 0xFF;
}

//点亮矩阵屏
void LED_ON(unsigned char array[])
{
    for(unsigned char i=0;i<8;i++)
    {
        LED_LINE(i,array[i]);
        delay_ms(1);
    }
}
