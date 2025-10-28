#include<reg51.h>

sbit led1 = P1^0;
sbit led2 = P1^1;
sbit led3 = P1^2;
sbit led4 = P1^3;
sbit button1 = P2^0;
sbit button2 = P2^1;
sbit button3 = P2^2;
sbit button4 = P2^3;

void main()
{
		while(1)
		{
		if(button1 == 0)
		{
		led1=1;
		}
		else
		{
		led1=0;
		}
		{
		if(button2 == 0)
		{
		led2=1;
		}
		else
		{
		led2=0;
		}
		}
		{
		if(button3 == 0)
		{
		led3=1;
		}
		else
		{
		led3=0;
		}
		{
		if(button4 == 0)
		{
		led4=1;
		}
		else
		{
		led4=0;
		}
		}

 }
 }
 }
	