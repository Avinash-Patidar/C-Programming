#include <stdio.h>
void main()
{
    int x,y;
    printf("enter the value of x and y :");
    scanf("%d%d",&x,&y);

    printf("\nlogical and return :%d",x==4&&y==5);
    printf("\nlogical or return :%d",x==4||y==5);
    printf("\nlogical not return :%d",!(x<5));


}