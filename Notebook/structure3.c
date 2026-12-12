#include <stdio.h>
#include <string.h>
struct student
{
 int roll;
 float cgpa;
 char name[100];
};

void main()
{
    struct student s1={0};
   // strcpy(s1.name,"0");
   
     printf("student roll no is : %d",s1.roll);
     printf("\nstudent cgpa is : %f",s1.cgpa);
     printf("\nstudent name is : %s",s1.name);

}