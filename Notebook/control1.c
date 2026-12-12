#include <stdio.h>
void main()
{
    int a,b,c;
    int choice;
    printf("enter 1 for addition :");
    printf("\nenter 2 for subtraction :");
    printf("\nenter 3 for multiplication :");
    printf("\nenter 4 for division :");

    printf("\nenter the value of a and b :");
    scanf("%d%d",&a,&b);

    printf("\nenter the choice :");
    scanf("%c",&choice);

    switch(choice)
    {
        case 1:
                 
            c=a+b;
            printf("\naddition of both numbers is :%d",c); 
            break;

        case 2:
             
             c=a-b;
             printf("\nsubtraction of both numbers is :%d",c);
             break;

        case 3:
              
              c=a*b;
              printf("\nmultiplication of both numbers is :%d",c);
              break;

        case 4:
               
               c=a/b;
               printf("\ndivision of both numbers is :%d",c);
               break;      

        default:
               printf("\nyou press a wrong key ");
               break;
        
    }
}