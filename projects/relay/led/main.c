#include<reg51.h>

sbit base=P2^0;
void delay(int val);

void main()
{
while(1)
{
 base = 1;
 delay(100);
 base = 0;
 delay(100);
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