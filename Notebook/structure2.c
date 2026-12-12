#include <stdio.h>
struct student
{
 float cgpa;
 int roll;
 char name[100];
};

void main()
{
   // struct student s1={12.34,90,"avinashpatel"};

   struct student s1;
   printf("enter the students roll no,cgpa,name(respectively) :");
   //scanf("%d%f%s",&s1.roll,&s1.cgpa,s1.name);

   //gets(s1.name);

   scanf("%d%f",&s1.roll,&s1.cgpa);
   fgets(s1.name,sizeof(s1.name),stdin);

    printf("\nstudent roll no is :%d",s1.roll);
    printf("\nstudent cgpa is :%f",s1.cgpa);
    printf("\nstudent name is :%s",s1.name);

}