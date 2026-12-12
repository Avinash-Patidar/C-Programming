#include <stdio.h>
void main()
{
     //char arr[]={'a','b','c','\0'};
    // char arr[]="abc";
   // char arr[100];
  //  char arr[]={'a','b','c',' ','d','\0'};
      char arr[]="abc d";
    //  printf("enter your string :");
    //fgets(arr,100,stdin);//for input these is excellent
    //printf("%s",arr);
    //puts(arr);
    for(int i=0;arr[i]!='\0';i++)
    {
        printf("%c",arr[i]);
    }
}