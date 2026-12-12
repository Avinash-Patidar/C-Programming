#include <stdio.h>
#include <string.h>
struct student
{
    int roll;
    float cgpa;
    char name[100];
    // char *name;
};

void main()
{
    struct student s1;
    s1.roll = 123;
    s1.cgpa = 8.5;
    // s1.name="avinashpatidar";
    strcpy(s1.name, "avinash");

    printf("student roll no is :%d", s1.roll);
    printf("\nstudent cgpa is :%f", s1.cgpa);
    printf("\nstudent name is :%s", s1.name);
}