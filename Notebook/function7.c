#include <stdio.h>
void main()
{
    int age;
    printf("enter the age :");
    scanf("%d",&age);
    
    int *ptr=&age;

    printf("value of variable is :%d\n",age);
    printf("value at address is :%d\n",*ptr);
    printf("value at address is :%d\n",*(&age));

}