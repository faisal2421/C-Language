#include<stdio.h>

int main()
{
int marks;
printf("enter marks(1 - 100) : ");
scanf("%d",&marks);

switch(marks/10){

case 10 : printf("Grade A+");
         break;
case 9 : printf("Grade A");
         break;
 case 8 : printf("Grade B ");       
          break;
   case 7 : printf("Grade C");       
            break;

case 6 : printf("Grade D");
         break;

case 5 : printf("Grade E");

         break ;

case 4 :
case 3 :
case 2 : 
case 1 : 
case 0: 
printf("student failed");

}
    return 0;
}