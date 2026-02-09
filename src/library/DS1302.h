#ifndef _DS1302_H_
#define _DS1302_H_

extern char DS1302_Time[];

void DS1302_writebyte(unsigned char command,unsigned char byte);
unsigned char DS1302_readbyte(unsigned char command);
void DS1302_SetTime(void);
void DS1302_GetTime(void);

#endif