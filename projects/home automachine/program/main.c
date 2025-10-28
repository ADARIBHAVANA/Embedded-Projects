#include<reg51.h>

sbit led1 = P1^0;
sbit led2 = P1^1;

sbit in1 = P2^0;
sbit in2 = P2^1;
sbit in3 = P2^2;
sbit in4 = P2^3;

sbit entry = P1^2;
sbit exit  = P1^3;

void delay(int val)
 {
 int i,j=0;
 for(i=0;i<val;i++)
 {
 for(j=0;j<1000;j++);

 }



}

void main()
{	   
int i=0;
 while(1)
 {
  if(entry==0)
   {
    while(entry==0);
	i++;
   }

  if(exit==0)
  {
   while(exit==0);
   i--;
  }
  if(i>0 && i<=5)
  {
   led1=1;
   led2=0;
   in1=1;
   in2=0;
   in3=1;
   in4=1;
   delay(100);
   
  }
  if(i>5)
  {
   led1=1;
   led2=1;
   in1=1;
   in2=0;
   in3=1;
   in4=0;
  }
  else
  {
   led1=0;
   led2=0;
   in1=1;
   in2=1;
   in3=1;
   in4=1;
  }

 }

}