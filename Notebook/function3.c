#include <stdio.h>
int table(int num);

int main()
{
    int num;
    printf("enter the nymber :");
    scanf("%d",&num);

    table(num);
    return 0;
}
int table(int num)
{
    int t,i;
    for(i=1;i<=10;i++)
    {
        t=i*num;
        printf("%d\n",t);
   
    }  
}