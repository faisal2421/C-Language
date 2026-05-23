#include<stdio.h>

 void salting(char password[]);
int main()
{
    char password [100];
    scanf("%s", password);
    salting(password);
    
}
void salting(char password[]){

  char salt[] ="123";
  char newpassword[200];
  
  strcpy(newpassword, password);
  strcat(newpassword, salt);
  
  puts(newpassword);







}