#include <stdio.h>
//void printArray(int arr[],int n);
void printArray(int *ptr,int n);
//void printArray(int arr[5]);
void main()
{
    int print[5]={10,30,40,50,90},s=5;
    printArray(print,s);
    printf("\nin main function :%p",&print[1]);
}

//void printArray(int arr[],int n)
void printArray(int *ptr,int n)
//void printArray(int arr[5])
{
   /* for(int i=0;i<n;i++)
    {
        printf("%d\t",ptr[i]);
    }*/
   printf("\nin user defined function :%p",&ptr[1]);
} 