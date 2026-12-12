#include <stdio.h>
void main()
{
    int firstM[10][10],secondM[10][10],sumM[10][10];
    int m,n,i,j;

    printf("enter the order of the matrices(all are same order) and m,n both are <=10:");
    scanf("%d%d",&m,&n);

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
          printf("value of firstM[%d][%d]=",i,j);
          scanf("%d",&firstM[i][j]);
        }
    }
    
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
          printf("value of secondM[%d][%d]=",i,j);
          scanf("%d",&secondM[i][j]);
        }
    }
    
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
          sumM[i][j]=firstM[i][j]+secondM[i][j];
        }
    }
    
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
         printf("%d\t",sumM[i][j]);
        }
        printf("\n");
    }
}