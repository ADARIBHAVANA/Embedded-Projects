#include<reg51.h>

#define led P3
#define lcd P1
sbit rs = P3^0;
sbit en = P3^1;

sbit r1 = P2^0;
sbit r2 = P2^1;
sbit r3 = P2^2;
sbit r4 = P2^3;

sbit c1 = P2^4;
sbit c2 = P2^5;
sbit c3 = P2^6;

sbit led1 = P3^2;
sbit led2 = P3^3;

char get_key();
char read_keypad();
void lcd_init();
void lcd_cmd(unsigned char ch);
void lcd_data(unsigned char ch);
void display(unsigned char s[]);
void delay(int val);
void main()
{
   lcd_init();
   led1 = 0; led2 = 0;
   lcd_cmd(0x01);
   lcd_cmd(0x80);
   display("Load1:");
   lcd_cmd(0xc0);
   display("Load2:");
	while(1)
	{
	 char new_key = get_key();
	 lcd_cmd(0x8f);
	 lcd_data(new_key);
	 
	 if(new_key=='1')
	 {led1=1;lcd_cmd(0x88);display("on ");}
	 if(new_key=='2')
	 {led1=0;lcd_cmd(0x88);display("off ");}
	 if(new_key=='3')
	 {led2=1;lcd_cmd(0xC8);display("on ");}
	 if(new_key=='4')
	 {led2=0;lcd_cmd(0xC8);display("off ");}
	 if(new_key=='5')
	 {led1=1;led2=1;lcd_cmd(0x88);display("on ");lcd_cmd(0xC8);display("on ");}
	 if(new_key=='6')
	 {led1=0;led2=0;lcd_cmd(0x88);display("off ");lcd_cmd(0xC8);display("off ");}
	}
} 

char read_keypad()
{
r1=0;r2=1;r3=1;r4=1;
if(c1==0){while(c1==0);return '1';}
if(c2==0){while(c2==0);return '2';}
if(c3==0){while(c3==0);return '3';}

r1=1;r2=0;r3=1;r4=1;
if(c1==0){while(c1==0);return '4';}
if(c2==0){while(c2==0);return '5';}
if(c3==0){while(c3==0);return '6';}

r1=1;r2=1;r3=0;r4=1;
if(c1==0){while(c1==0);return '7';}
if(c2==0){while(c2==0);return '8';}
if(c3==0){while(c3==0);return '9';}

r1=1;r2=1;r3=1;r4=0;
if(c1==0){while(c1==0);return '*';}
if(c2==0){while(c2==0);return '0';}
if(c3==0){while(c3==0);return '#';}

return 'n';
}

char get_key()
{
char key = 'n';
while(key == 'n')
{
key = read_keypad();
}
 return key;
}


void lcd_cmd(unsigned char ch)
{
rs = 0;
lcd = ch;
en = 1;
delay(1);
en=0;
}

void lcd_data(unsigned char ch)
{
rs = 1;
lcd = ch;
en = 1;
delay(1);
en=0;
}

void lcd_init()
{
lcd_cmd(0x38);
lcd_cmd(0x01);
lcd_cmd(0x0E);
lcd_cmd(0x06);
}

void delay(int val)
{
int i,j=0;
for(i=0;i<=val;i++)
{
for(j=0;j<=1000;j++);
}
}
void display(unsigned char s[])
{
int k=0;
for(k=0;s[k]!='\0';k++)
{
lcd_data(s[k]);
}
}
