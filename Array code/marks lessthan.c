#include<stdio.h>
int main(){

int marks[10]={80,30,45,23,31,100,70,67,65,55};
for(int i=0;i<10;i++ ){
    if(marks[i]<35){
    printf("%d ",i);
    }
}
    return 0;
}