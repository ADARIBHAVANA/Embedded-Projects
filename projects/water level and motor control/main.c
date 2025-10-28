#include<reg51.h>

sbit rs = P1^3;
sbit en = P2^4;

sbit in1 = P2^0;
sbit in2 = P2^1;
sbit in3 = P2^2;
sbit in4 = P2^3;

sbit ir1 = P1^0;
sbit ir2 = P1^1;
sbit ir3 = P1^2;
void motoron();
void motoroff();

void main()
{

while(1)
{

if(ir1==0&&ir2==0&&ir3==0)
{
motoron();

}
if(ir1==1&&ir2==0&&ir3==0)
{
motoron();
}
if(ir1==1&&ir2==1&&ir3==0)
{
motoron();
}
if(ir1==1&&ir2==1&&ir3==1)
{
motoroff();;
}
}
}
void motoron()
{
in1 = 1;
in2 = 0;
in3 = 1;
in4 = 0;
}

void motoroff()
{
in1 = 0;
in2 = 0;
in3 = 0;
in4 = 0;
}