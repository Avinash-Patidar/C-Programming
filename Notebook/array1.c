#include <stdio.h>
void main()
{ 
    int arr[4];
    for(int i=0;i<4;i++)
    {
        printf("%d index :",i);
        scanf("%d",&arr[i]);
    }
      for(int i=0;i<4;i++)
    {
        printf("%d\t",arr[i]);
    }

}