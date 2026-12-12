#include <stdio.h>
void namaste();
void heyhello();
int main()
{
    char character;
    printf("enter 'i' for indian and 'a' for american and another character for other country:\n");
    printf("enter the character :\n");
    scanf("%c",&character);
    if(character=='i'||character=='I')
    {
    namaste();
    }
    else if(character=='a'||character=='A')
    {
    heyhello();
    }
    else
    {
        printf("you are belongs to other country thanks for press a key\n");
    }
    return 0;
}
void namaste()
{
  printf("namaste indians\n");
}
void heyhello()
{
  printf("hello americans\n");
}