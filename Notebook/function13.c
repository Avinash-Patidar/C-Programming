#include <stdio.h>
int swap(int *a);

int main()
{
    int x=9;
    printf("address of original variable is :%p\n",&x);
    swap(&x);

    return 0;
}

int swap(int *a)
{
 printf("address of copy of variable is :%p\n",a);
}