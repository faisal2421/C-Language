#include<stdio.h>
int main(){
int arr[7]={5,3,7,6,8,2,1};
int x=12;
for(int i=0;i<7;i++){
   if(arr[i]==x){
  printf("%d is present in array and its index is %d",x,i);
  break;
   }
}

    return 0;
}