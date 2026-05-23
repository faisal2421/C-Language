#include<stdio.h>

int main()
{
int a,b,c;
    printf("enter number : ");
    scanf("%d",&a);
    printf("enter number : ");
    scanf("%d",&b);
    
    c=a;
    a=b;
    b=c;
    printf("a=%d,b=%d",a,b);
    return 0;
}