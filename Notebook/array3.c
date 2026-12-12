#include <stdio.h>
void main()
{
    int arr[2][10];
    int i,j;
   for(i=0;i<2;i++)
    {  
        for(j=0;j<10;j++)
        {
            printf("value of arr[%d][%d]=",i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    for(i=0;i<2;i++)
    {  
        for(j=0;j<10;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    
    }
}