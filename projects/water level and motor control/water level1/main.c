#include<reg51.h>
#define lcdport P2
sbit rs = P2^0;
sbit en = P2^1;
sbit half =	P1^0;
sbit buzzer = P1^7;
sbit full = P1^1;

void lcdcmd(char);
void lcdint();
void lcddata(char);
void lcdstring(char *);
void delay(unsigned int);

void delay(unsigned int x)
{
	unsigned int i,j=0;
	for(i=0;i<x;i++)
	for(j=0;j<1275;j++);
}
void lcdcmd(char ch)
{
	lcdport=ch & 0xf0;
	rs = 0;
	en = 1;
	delay(10);
	en = 0;
	lcdport = (ch<<4) & 0xf0;
	rs = 0;
	en = 1;
	delay(10);
	en = 0;
	}
void lcddata (char ch)
{
lcdport = ch & 0xf0;
rs = 1;
en = 1;
delay(10);
en = 0;
lcdport = (ch<<4) & 0xf0;
rs = 1;
delay(10);
en = 0;
}
void lcdstring(char *p)
{
  while(*p!='\0')
   {
     lcddata(*p);
     delay(10000);
     p++;
   }
}
void lcd_init(void)
{
 lcdcmd(0x38);
  delay(500);
  lcdcmd(0x01);
  delay(500);
  lcdcmd(0x0c);
  delay(500);
  lcdcmd(0x80);
  delay(500);
  lcdcmd(0x0e);
  delay(500);
	}
void main()
{
lcd_init();
half=full=0;
buzzer=0;
lcdstring("Water Tank Level");
lcdcmd(0xc0);
while(1)
{
if(half==0&&full==0)
{
lcdcmd(0x85);
lcdstring("EMPTY");
}
if(half==1&&full==0)
{
lcdcmd(0x85);
lcdstring("HALF");
}
if(half==1&&full==1)
{
buzzer=1;
lcdcmd(0x85);
lcdstring("FULL");
}
}
}