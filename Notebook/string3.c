#include <stdio.h>
void checkcharacter(char str[],char ch);

void main()
{
char str[]="Avinash";
char ch;
printf("enter the searching character :");
scanf("%c",&ch);

checkcharacter(str,ch);

}

void checkcharacter(char str[],char ch)
{
  for(int i=0;str[i]!='\0';i++)
  {
    if(str[i]==ch)
    {
        printf("character is present in the string\n");
       return;
    }
  }
  printf("character is NOT found in the string");
}
