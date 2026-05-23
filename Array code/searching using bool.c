#include<stdio.h>
#include<stdbool.h>
int main(){
int arr[7]={20,54,33,65,45,76,24};
int x=21;
bool flag = false; // false means not present
for(int i=0;i<7;i++){
    if(arr[i]==x){
        flag=true; // true means present
    }
}
if(flag==false){
    printf(" %d not present in array",x);
}
else{
    printf("%d is present in array",x);
}
    return 0;
}