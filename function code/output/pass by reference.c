#include<stdio.h>
int swap(int* x,int* y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    return;
}
int main(){
  int a;
  printf("enter a number : ");
  scanf("%d",&a);
  int b;
  printf("enter b number : ");
  scanf("%d",&b);
   swap(&a,&b);
   printf("The value of a : %d\n",a);
   printf("The value of b : %d\n",b);
    return 0;
}