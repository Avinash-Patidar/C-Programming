#include <stdio.h>
int main()
{
    int linear[10],search_element,i,found=0;
    for(i=0;i<10;i++)
    {
        printf("value of linear[%d]=",i);
        scanf("%d",&linear[i]);
    }
    for(i=0;i<10;i++)
    {
        printf("%d\t",linear[i]);
    }

    printf("\nenter the searching element :");
    scanf("%d",&search_element);

    for(i=0;i<10;i++)
    {
    if(search_element==linear[i])
    {
      found=1;
      break;
    }
    }
    if(found==1)
    {
        printf("\nelement is discovered");
    }
    else
    {
        printf("\nelement is not found");
    }
    return 0;
}