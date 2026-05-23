#include<stdio.h>

int main()
{
int n, prime =0,i;
    printf("enter number : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
    if(n%i==0){
    prime++;
    }
    }
    if(prime==2){
    printf("prime number\n");
    }
    else{
    
    printf("not prime number");
    }
    return 0;
}