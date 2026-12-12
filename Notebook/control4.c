#include <stdio.h>
void main()
{
    int number;
    printf("enter the number :");
    scanf("%d",&number);

    if(number<0)
    {
        printf("\nnumber is negative");
    }
     else if(number>0)
     {
      printf("\nnumber is positive");
     }
    else
    {
     printf("\nnumber is zero");
    }
}