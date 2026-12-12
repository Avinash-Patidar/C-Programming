#include <stdio.h>
void main()
{
    char a;
    int b;
    float c;
    double d;

    printf("\nsize of character a is :%d bytes",sizeof(a));
    printf("\nsize of integer a is :%d bytes",sizeof(b));
    printf("\nsize of float a is :%d bytes",sizeof(c));
    printf("\nsize of double a is :%d bytes",sizeof(d));

    //a=sizeof(int);
    //printf("%d bytes",a);
}