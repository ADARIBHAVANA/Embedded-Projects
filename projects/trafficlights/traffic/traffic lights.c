#include<reg51.h>

sbit e_red = P1^0;
sbit e_green = P1^1;
sbit e_yellow = P1^2;

sbit w_red = P1^3;
sbit w_green = P1^4;
sbit w_yellow = P1^5;

sbit s_red = P2^0;
sbit s_green = P2^1;
sbit s_yellow = P2^2;

sbit n_red = P2^3;
sbit n_green = P2^4;
sbit n_yellow = P2^5;

void ready_east();
void ready_west();
void ready_north();
void ready_south();
void delay(int val);

void east();
void south();
void west();
void north();

void main()
{
   east();
   delay(10);
   south();
   delay(10);
   west();
   delay(10);
   north();
   delay(10);
}

void delay(int val)
{
    int i, j;
    for(i = 0; i < val; i++)
    {
        for(j = 0; j < 1000; j++);
    }
}

void ready_east()
{
    int i;
	e_green =0;
    for(i = 0; i <= 5; i++)
    {
        e_yellow = 1;
        delay(50);
        e_yellow = 0;
		delay(50);
    }
}

void ready_west()
{
    int i;
	w_green =0;
    for(i = 0; i <= 5; i++)
    {
        w_yellow = 1;
        delay(50);
        w_yellow = 0;
		delay(50);
    }
}

void ready_south()
{
    int i;
	s_green =0;
    for(i = 0; i <= 5; i++)
    {
        s_yellow = 1;
        delay(50);
        s_yellow = 0;
		delay(50);
    }
}

void ready_north()
{
    int i;
	n_green = 0;
    for(i =0; i <= 5; i++)
    {
        n_yellow = 1;
        delay(50);
        n_yellow = 0;
		delay(50);
    }
}



  void east()
  {

    e_green = 1;
    e_red = 0;
	s_green =0;
	s_red = 1;
	w_green = 0;
	w_red = 1;
	n_green =0;
	n_red = 1;
	e_yellow =0;
	s_yellow =0;
	w_yellow =0;
	n_yellow =0;
	delay(1000);
    e_yellow = 0;
    ready_east();
  }


  void west()
  {

  e_green = 0;
    e_red = 1;
	s_green =0;
	s_red = 1;
	w_green = 1;
	w_red = 0;
	n_green =0;
	n_red = 1;
	e_yellow =0;
	s_yellow =0;
	w_yellow =0;
	n_yellow =0;
	delay(1000);
    w_yellow = 0;
    ready_west();
  }


  void north()
  {

  e_green = 0;
    e_red = 1;
	s_green =0;
	s_red = 1;
	w_green = 0;
	w_red = 1;
	n_green =1;
	n_red = 0;
	e_yellow =0;
	s_yellow =0;
	w_yellow =0;
	n_yellow =0;
	delay(1000);
    n_yellow = 0;
    ready_north();
  }


  void south()
  {

    e_green = 0;
    e_red = 1;
	e_yellow = 0;
	s_green =1;
	s_red = 0;
    s_yellow = 0;
	w_green = 0;
	w_red = 1;
	w_yellow = 0;
	n_green =0;
	n_red = 1;
	n_yellow=0;
	delay(1000);
    s_yellow = 0;
    ready_south();
  }