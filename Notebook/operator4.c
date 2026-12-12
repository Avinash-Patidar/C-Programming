#include <stdio.h>
void main()
{
   /* int a=10,b=20;

    int c=(++a,b+=a);
    printf("c is :%d",c);*/

    int a=10,b=6;
    int c=(++a,a&b);

    printf("c is:%d",c);
}