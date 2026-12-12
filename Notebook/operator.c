#include <stdio.h>
void main()
{
    float a,b;
    printf("\nenter the value of a and b :");
    scanf("%f%f",&a,&b);
    float add=a+b;
    printf("\naddition :%f",add);

    float sub=a-b;
    printf("\nsubtraction :%f",sub);

    float mul=a*b;
    printf("\nmultiplication :%f",mul);

    float div=a/b;
    printf("\ndivision :%f",div);

   // float rem=a%b;
   // printf("\nremainder :%f",rem);

}