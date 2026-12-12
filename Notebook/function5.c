#include <stdio.h>
int sum(int a,int b);


int main()
{
    int a,b;
    printf("enter the value of a and b :");
    scanf("%d%d",&a,&b);
    printf("sum is :%d",sum(a,b));
    return 0;
}
int sum(int a,int b)
{
  int s=a+b;
  return s;
  // printf("sum is :%d",s);
}