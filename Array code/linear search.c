#include<stdio.h>

int main()
{
    int a[50],i,n,search;
    printf("enter the size of array : ");
    scanf("%d",&n);
    
    printf("enter the array elements : ");
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    printf("enter the search element : ");
    scanf("%d",&search);
    
    for(int i=0;i<n;i++){
    if(a[i]==search){
    printf("%d is present at %d", search,i);
    break;
    }
    }
    if(i==n){
        printf("%d is not present",search);
    }
    return 0;
}