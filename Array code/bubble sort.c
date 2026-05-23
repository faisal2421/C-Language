#include<stdio.h>
int main(){
int a[50],i,j,temp,n;
printf("enter size of array : ");
scanf("%d",&n);

printf("enter all elements : ");
for ( i = 0; i < n; i++)
{
    scanf("%d",&a[i]);
}
for(int i=0;i<n;i++){
   for(int j=0;j<n;j++){
    if(a[j]>a[j+1]){
       int temp=a[j];
       a[j]=a[j+1];
       a[j+1]=temp;
    }
   }
}
printf("sorted arary\n");
for (  i = 0; i < n; i++)
{
    printf("%d\t",a[i]);
}


    return 0;
}