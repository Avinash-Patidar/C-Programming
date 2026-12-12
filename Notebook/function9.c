#include <stdio.h>
void main()
{
    int age;
    printf("enter the age :");
    scanf("%d",&age);
    int *ptr=&age;
    int **pptr=&ptr;

    printf("value at pointer variable is :%d",**pptr);

}