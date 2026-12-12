#include <stdio.h>
void main()
{
    int i;
    for(i=1;i<=9;i++)
    {
        printf("%d",i);
        if(i==3||i==6||i==9)
        {
            printf("\n");
        }
    }
}