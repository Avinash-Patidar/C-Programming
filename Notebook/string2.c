#include <stdio.h>
void printstr(char str[]);

void main()
{
  char firststr[100];
  char secstr[100];
  printf("enter your both strings :");
  fgets(firststr,100,stdin);
  fgets(secstr,100,stdin);
  
  printstr(firststr);
  printstr(secstr);

}

void printstr(char str[])
{
 for(int i=0;str[i]!='\0';i++)
 {
    printf("%c",str[i]);
 }
 printf("\n");
}