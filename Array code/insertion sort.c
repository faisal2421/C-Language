#include<stdio.h>

int main()
{
    int a[50],i,j,n,temp;
    printf("enter the size of array : ");
    scanf("%d",&n);
    
    printf("enter the all elements : ");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    
    for(i=0;i<n;i++){
     temp=a[i];
     j=i+1;
     while(temp<a[i]&&j>=0){
        a[j+1]=a[j];
        --j;
     }
     a[j+1]=temp;
    }
    printf("sorted array\n");
    for(i=0;i<n;i++){
    printf("%d\n",a[i]);
    }
    return 0;
}