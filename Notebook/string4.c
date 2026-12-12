#include <stdio.h>
#include <string.h>
int countvowel(char str[]);

int main()
{
    char str[]="avinash";
    int total_vowel=countvowel(str);
    printf("total vowel is :%d",total_vowel);//3

  
  /*int length=strlen(str);
    printf("\nlength is :%d",length);//7

    int total_consonent=length-total_vowel;
    printf("\ntotal consonent is :%d",total_consonent);//4*/
     
    return 0;

}

int countvowel(char str[])
{
 int count=0;
 for(int i=0;str[i]!='\0';i++)
 {
    if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
    {
        count++;
    }
 }
 return count;
}