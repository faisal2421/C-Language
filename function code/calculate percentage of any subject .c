#include<stdio.h>
 int calcpercentage(int science,int math,int Sanskrit); 
int main()
{
 int science =98;
 int math=97;
 int Sanskrit = 98;
    printf("percentage : %d",calcpercentage(science, math, Sanskrit));
    return 0;
}

 int calcpercentage(int science,int math,int Sanskrit){
 return ((science+math+Sanskrit)/3);
 }