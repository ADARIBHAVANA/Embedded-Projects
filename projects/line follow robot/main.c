#include<reg51.h>

sbit in1 = P2^0;
sbit in2 = P2^1;
sbit in3 = P2^2;
sbit in4 = P2^3;

sbit ir1 = P1^0;
sbit ir2 = P1^1;

void forward();
void stop();
void right();
void left();
void backward();


void main()
{

 while(1)
 { 
   if(ir1==0 && ir2==0)
    {
	forward();
	}
   if(ir1==1 && ir2==0)
    {
	left();
	}
   if(ir1==0 && ir2==1)
    {
	right();
	}
	if(ir1==1 && ir2==1)
    {
	stop();
	}
 
 }

}

void forward()
{
    in1=1;
 	in2=0;
 	in3=1;
	in4=0;

}

 void backward()
{
    in1=0;
 	in2=1;
 	in3=0;
	in4=1;

}

void right()
{
    in1=0;
 	in2=1;
	in3=1;
	in4=0;
}

void left()
{
    in1=1;
 	in2=0;
	in3=0;
	in4=1;
}

void stop()
{
    in1=0;
 	in2=0;
	in3=0;
	in4=0;
}