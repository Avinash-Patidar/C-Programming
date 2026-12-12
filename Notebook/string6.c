#include <stdio.h>
#include <string.h>

void main()
{
    char str[100];
    printf("enter your string :");
    fgets(str,100,stdin);
    printf("your original string is :%s",str);

   // printf("reversed string is :%s",strrev(str));
  // printf("string converted into lower case :%s",strlwr(str));
   printf("string converted into upper case :%s",strupr(str));
}