#include <stdio.h>
void main()
{ 
    int aadhar[5];
   // int *ptr=&aadhar[0];
    int *ptr=aadhar;
    for(int i=0;i<5;i++)
    {
        printf("%d index :",i);
       // scanf("%d",&aadhar[i]);
       scanf("%d",(ptr+i));
    }
      for(int i=0;i<5;i++)
    {
       // printf("%d\t",aadhar[i]);
         printf("%d\t",*(ptr+i));
    }

}