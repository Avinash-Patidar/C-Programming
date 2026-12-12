#include <stdio.h>
void printT(int arr[][10],int m,int n,int number);
int main()
{
    int arr[3][10];
    int number1,number2,number3;
    printf("enter the numbers :");
    scanf("%d%d%d",&number1,&number2,&number3);
    printT(arr,0,10,number1);
    printT(arr,1,10,number2);
    printT(arr,2,10,number3);

    for(int i=0;i<10;i++)
    {
        printf("%d\t",arr[0][i]);
    }
    printf("\n");
    for(int i=0;i<10;i++)
    {
        printf("%d\t",arr[1][i]);
    }
    printf("\n");
    for(int i=0;i<10;i++)
    {
      printf("%d\t",arr[2][i]);
    }
    return 0;

}
void printT(int arr[][10],int m,int n,int number)
{
    for(int i=0;i<10;i++)
    {
        arr[m][i]=number*(i+1);
    }

}