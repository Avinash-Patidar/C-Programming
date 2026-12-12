#include <stdio.h>
int main()
{   int array_size=10;
    int beg=0,mid=0,end=array_size-1;
    int search_element;
   
    int linear[]={10,20,30,40,50,60,70,80,90,100};
    for(int i=0;i<array_size;i++)
    {
        printf("%d\t",linear[i]);
    }
     printf("\nenter the searching element :");
    scanf("%d",&search_element);

    int i=0;
    while(beg<=end)
    {
     mid=(beg+end)/2;
     if(search_element==linear[mid])
     {
      printf("%d will be found at index %d",search_element,mid);
      break;
     }
     else if(search_element>linear[mid])
     {
        beg=mid+1;
     }
     else if(search_element<linear[mid])
     {
        end=mid-1;
     }
     i++;

    if(i==30)
    {
        break;
    }
    }

    return 0;
}