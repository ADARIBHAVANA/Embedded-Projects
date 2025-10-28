#include<reg51.h>
#define led P1
void delay(int val);
void main()
{
led = 0x03;
delay(100);
led = 0x0c;
delay(100);
led = 0x30; 
delay(100);
led = 0xc0;
delay(100);
}

void delay(int val)
{
    int i,j=0;
 	for (i=0;i<=val;i++)
	{
		for(j=0;j<=1000;j++);
	}
}