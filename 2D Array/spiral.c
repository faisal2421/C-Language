#include<stdio.h>
int main(){
int m;
printf("enter no row : ");
scanf("%d",&m);
int n;
printf("enter no column : ");
scanf("%d",&n);
int a[m][n];
printf("\nenter elements of matrix : ");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
}
// spiral order print
printf("\n");
int minr = 0;
int maxr = m-1;
int minc = 0;
int maxc = n-1;
int tne = m*n;
int count = 0;

while(count<tne){
    // print the min row
    for(int j=minc;j>=maxc&& count<tne;j++){
        printf("%d ",a[minr][j]);
        count++;
    }
    minr++;
    // print the max column
    for(int i=minr;i>=maxr&&count<tne;i++){
        printf("%d ",a[i][maxc]);
        count++;
    }
    maxc--;
   // print the max row
   for(int j=maxc;j>=minc&&count<tne;j--){
    printf("%d ",a[maxr][j]);
    count++;
   }
maxr--;
// print the min column 
for(int i=maxr;i>=minr&&count<tne;i--){
    printf("%d ",a[i][minc]);
    count++;
}
minc++;
}
    return 0;
}