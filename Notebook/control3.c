#include <stdio.h>
void main()
{
 char word;
 printf("enter the character :");
 scanf("%c",&word);

 switch(word)
 {
    case 'a':
    case 'A':
           printf("this is a vowel");
           break;

    case 'e':
    case 'E':
           printf("this is a vowel");
           break;

    case 'i':
    case 'I':
            printf("this is a vowel");
            break;

    case 'o':
    case 'O':
            printf("this is a vowel");
            break;

    case 'u':
    case 'U':
            printf("this is a vowel");
            break;


    default:
            printf("this is not a vowel");
            break;

 }

 }
