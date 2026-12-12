#include <stdio.h>
void main()

{
    int area,side,len,brea,rad;
    char choice;

    printf("press s or S for square:");
    printf("\npress c or C for circle :");
    printf("\npress r or R for rectangle :");

    printf("\nenter the choice :");
    scanf("%c",&choice);

    switch(choice)
    {
        case 's':
        case 'S':
              printf("enter the side of the square :");
              scanf("%d",&side);
              area=(side*side);
              printf("\nArea of square is :%d",area);
              break;

        case 'c':
        case 'C':
               printf("enter the radius of the circle :");
               scanf("%d",&rad);
               area=((rad*(rad*22/7)));
               printf("\nArea of circle is :%d",area);
               break;

        case 'r':
        case 'R':
               printf("enter the length and breadth of the rectangle :");
               scanf("%d%d",&len,&brea);
               area=(len*brea);
               printf("\nArea of rectangle is :%d",area);
               break;

       default:
          printf("\nno shape is matched");
          break;

    }
}