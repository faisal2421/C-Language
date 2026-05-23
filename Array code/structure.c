#include<stdio.h>
#include<string.h>
struct st {
char name[100];
int age;
char address[20];
char DOB[20];
};
int main()
{
 
 struct st [10];
 int i;
 
 for(i=0;i<10;i++)
 {
   printf("enter name , age ,addres ,DOB");
   scanf("%s%d%s%s" , &st[i].name,&st[i].age,&st[i].address,&st[i].DOB);
 }
 for(i=0;i<10;i++)
 {
   printf("your name , age ,addres ,DOB");
   scanf("%s%d%s%s" , st[i].name,st[i].age,st[i].address,st[i].DOB);
 }

return 0;
}