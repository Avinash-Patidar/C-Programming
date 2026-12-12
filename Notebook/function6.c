#include <stdio.h>
int main()
{ 
    int age=22;
    int *ptr=&age;
    
    printf("address of the variable is :%u\n",&age);
    printf("address of the variable is :%u\n",ptr);

    printf("address of the pointer variable is :%u\n",&ptr);
    return 0;
}