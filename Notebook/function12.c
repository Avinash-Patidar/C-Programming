#include <stdio.h>
void swap(int *a,int *b);

void main()
{
 int x,y;
 printf("enter the value of x and y :");
 scanf("%d%d",&x,&y);
 printf("x is before swaping :%d\ny is before swaping :%d\n\n",x,y);

 swap(&x,&y);
 printf("x is after swaping :%d\ny is after swaping :%d",x,y);
}

void swap(int *a,int *b)
{
  int temp=*a;
  *a=*b;
  *b=temp;

// printf("x is after swaping :%d\ny is after swaping:%d\n\n",*a,*b);
}