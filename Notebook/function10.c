#include <stdio.h>
int square(int *n);

int main()
{
    int number;
    printf("enter the number :");
    scanf("%d",&number);
    printf("number is before calling :%d\n",number);

    square(&number);
    printf(" number is after calling :%d",number);
}
int square(int *n)
{
  *n=(*n)*(*n);
  printf("square is :%d\n",*n);
}