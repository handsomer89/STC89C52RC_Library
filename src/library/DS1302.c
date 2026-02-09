#include <STC89C52RC.h>

#define DS1302_SCLK P36
#define DS1302_IO P34
#define DS1302_CE P35

char DS1302_Time[]={8,15,59};

void DS1302_Init(void)
{
    DS1302_CE = 0;
    DS1302_SCLK = 0;
}

void DS1302_writebyte(unsigned char command,unsigned char byte)
{ 
    DS1302_Init();
    DS1302_CE = 1;
    for (char i=0;i<8;i++)
    {
        DS1302_IO = command&(0x01<<i);
        DS1302_SCLK = 1;
        DS1302_SCLK = 0;
    }
    for (char i=0;i<8;i++)
    {
        DS1302_IO = byte&(0x01<<i);
        DS1302_SCLK = 1;
        DS1302_SCLK = 0;
    }
    DS1302_CE = 0;
}

unsigned char DS1302_readbyte(unsigned char command)
{ 
    DS1302_Init();
    DS1302_CE = 1;
    unsigned char byte = 0x00;
    for (char i=0;i<8;i++)
    {
        DS1302_IO = command&(0x01<<i);
        DS1302_SCLK = 0;
        DS1302_SCLK = 1;
    }
    DS1302_IO = 0;
    for (char i=0;i<8;i++)
    {
        DS1302_SCLK = 1;
        DS1302_SCLK = 0;
        byte |= DS1302_IO<<i;
    }
    return byte;
}

void DS1302_SetTime(void)
{
    DS1302_writebyte(0x8e,0x00);
    DS1302_writebyte(0x80,DS1302_Time[2]/10*16+DS1302_Time[2]%10);
    DS1302_writebyte(0x82,DS1302_Time[1]/10*16+DS1302_Time[1]%10);
    DS1302_writebyte(0x84,DS1302_Time[0]/10*16+DS1302_Time[0]%10);
    DS1302_writebyte(0x8e,0x80);
}

void DS1302_GetTime(void)
{
    DS1302_Time[2] = DS1302_readbyte(0x81)/16+DS1302_readbyte(0x81)%10;
    DS1302_Time[1] = DS1302_readbyte(0x83)/16+DS1302_readbyte(0x83)%10;
    DS1302_Time[0] = DS1302_readbyte(0x85)/16+DS1302_readbyte(0x85)%10;
}
