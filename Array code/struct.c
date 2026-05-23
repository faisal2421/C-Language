#include<stdio.h>

struct student
{
char name[100];
int age;
char address[20];
char DOB[20];
};

int  main()
{

struct student s1;
strcpy(s1.name,"faisal");
s1.age=15;
strcpy(s1.address,"koini");
strcpy(s1.DOB,"14/05/2005");

printf("name = %s\n",s1.name);
printf("agr = %d\n",s1.age);
printf("address = %s\n",s1.address);
printf("DOB = %s\n",s1.DOB);
 return 0;
}