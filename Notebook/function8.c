#include <stdio.h>
void main()
{
    int x;
    int *ptr;

    ptr=&x;
    *ptr=0;

    printf("x is :%d\n",x);
    printf("value at that address is :%d\n\n",*ptr);

    *ptr+=5;

    printf("x is :%d\n",x);
    printf("value at that address is :%d\n\n",*ptr);

    (*ptr)++;

    printf("x is :%d\n",x);
    printf("value at that address is :%d\n\n",*ptr);
}