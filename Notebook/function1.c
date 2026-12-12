#include <stdio.h>
int sum(int x,int y,int z);

int main()
{
    int x,y,z;
    printf("enter the value of x,y and z :\n");
    scanf("%d%d%d",&x,&y,&z);

    sum(x,y,z);
    return 0;
}
int sum(int x,int y,int z)
{
   int average=(x+y+z)/3;
   printf("average is :%d",average);
}