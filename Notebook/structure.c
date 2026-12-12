#include <stdio.h>

struct complex
{
    int real;
    int img;
};
int main()
{
    struct complex  sum1={3,4};
    struct complex sum2={2,6}; 

    printf("sum of rea part =%d\n",sum1.real+sum2.real);
    printf("sum of img =%d",sum1.img+sum2.img);
    return 0;
}