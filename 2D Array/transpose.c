#include<stdio.h>
int main(){
 int n;
 printf("enter no of rows and column : ");
 scanf("%d",&n);
int a[n][n];
// input 
printf("enter all elements : ");
 for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
 }
 printf("\n");
 //transpose
 for(int i=0;i<n;i++){
    for(int j=i;j<n;j++){
        int temp=a[i][j];
        a[i][j]=a[j][i];
        a[j][i]=temp;
    }
 }
//output
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%d ",a[i][j]);
    }
    printf("\n");
}
    return 0;
}