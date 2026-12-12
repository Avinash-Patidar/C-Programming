#include <stdio.h>
void calculate(float value);
void calculation(float data);

void main()
{
    float data=2000;
    float value=1000;
    calculate(value);
    calculation(data);
}

void calculate(float value)
{
  float total;
  total=value+((0.18)*value);
  printf("\ntotal value is :%f",total);
}
void calculation(float data)
{
   float all;
   all=data+((0.18)*data);
   printf("\nall value is :%f",all);
}