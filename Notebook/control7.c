#include <stdio.h>
void main()
{
    char character;
    printf("enter the character :");
    scanf("%c",&character);

    if(character=='a'||character=='e'||character=='i'||character=='o'||character=='u'||
       character=='A'||character=='E'||character=='I'||character=='O'||character=='U')
    {
        printf("enter character is a vowel");
    }
    else
    {
        printf("enter character is consonent");
    }
   
}