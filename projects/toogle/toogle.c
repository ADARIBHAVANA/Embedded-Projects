#include<reg51.h>
#define led_P2 P2
#define led_P3 P3

void delay(int val);

void main()
{
	while(1)
	{
		int i,j=0;
	  	for(i=0;i<5;i++)
	  	{
		 led_P3 =0x00;
	  	 led_P2 = 0xff;
	  	 delay(50);
	 	 led_P2 = 0x00;
	  	 delay(50);
	 	}

	  	for(j=0;j<5;j++)
		{
		 led_P2=0x00;
	  	 led_P3 = 0xff;
	     delay(50);
	  	 led_P3 = 0x00;
	  	 delay(50);
	 	}


	 }
	  
	

}


void delay(int val)
{
 int i,j=0;
 	for(i=0;i<=val;i++)
	{
	for(j=0;j<=1000;j++);

	}


}