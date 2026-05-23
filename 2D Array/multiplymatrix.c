#include<stdio.h>
int main(){
int m;
printf("enter the rows of 1st matrix : ");
scanf("%d",&m);
int n;
printf("enter the column of 2nd matrix : ");
scanf("%d",&n);
int a[m][n];
// input first matrix
printf("enter the elements of 1st matrix : \n");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
}
int p;
printf("enter the rows of 1st matrix : ");
scanf("%d",&p);
int q;
printf("enter the column of 2nd matrix : ");
scanf("%d",&q);
int b[p][q];
// input second matrix 
printf("enter the elements of 1st matrix : \n");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&b[i][j]);
    }
}
if(n!=p){
    printf("the matrix cannot be multiplied ");
}
else{
 // multiplication
 int res[m][q];
 for(int i=0;i<m;i++){
    for(int j=0;j<q;j++){
        res[i][j]=0;
        // i row of a and j column of b
        for(int k=0;k<n;k++){
            res[i][j]=a[i][k]*b[k][j];
        }
    }
 }
printf("the resultant matrix is : \n ");
for(int i=0;i<m;i++){
    for(int j=0;j<q;j++){
        printf("%d ",res[i][j]);
    }
    printf("\n");
}


}
    return 0;
}