#include <stdio.h>
void sum(int *a,int *b);

void main()
{
    int x,y;
    printf("enter the value of x and y :");
    scanf("%d%d",&x,&y);

    sum(&x,&y);
}

void sum(int *a,int *b)
{
 int s=(*a)+(*b);
 printf("sum is :%d",s);
}