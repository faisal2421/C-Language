#include<stdio.h>
#include<string.h>
struct student {
 int roll ;
 char name [100];
 float cgpa;
};
int main()
{
struct student s1;
s1.cgpa=8.9;
s1.roll =35;
//s1.name= "Faisal";
strcpy (s1.name,"Faisal");

    printf("student name = %s\n",s1.name);
    printf("student roll no = %d\n",s1.roll );
    printf("student cgpa = %f\n",s1.cgpa);
    return 0;
}