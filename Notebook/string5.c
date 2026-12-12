#include <stdio.h>
#include <string.h>
void slice(char str[],int m,int n);

void main()
{
    char str[100];
    int m,n;
    printf("enter your string :");
    fgets(str,100,stdin);

    printf("enter the starting index no.(m) and end index no.(n) :");
    scanf("%d%d",&m,&n);

    slice(str,m,n);
}

void slice(char str[],int m,int n)
{
  char newStr[100];
  int j=0;
  for(int i=m;i<=n;i++,j++)
  {
    newStr[j]=str[i];
  }
  newStr[j]='\0';

  printf("these is a new string :%s",newStr);


}