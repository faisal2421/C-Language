#include<stdio.h>
#include<string.h>
struct student {
 int roll ;
 char name [100];
 float cgpa;
};
int main()
{
struct student s1={16,"Faisal",9.2};
printf("student roll=%d\n",s1.roll);
struct student  *ptr = &s1;
printf("student roll=%d\n",(*ptr).roll);
    return 0;
}