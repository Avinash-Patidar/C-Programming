#include <stdio.h>
void main()
{
    int i=1,sum=0,num;
    printf("enter the number :");
    scanf("%d",&num);
    
    while(i<=num)
    {
       if(i%2==0)
       {
        sum=sum+i;
       }
       i++;
    }
    printf("%d\n",sum);
}