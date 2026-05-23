#include<stdio.h>
int main(){
int r,c;
printf("enter no row : ");
scanf("%d",&r);
printf("enter no column : ");
scanf("%d",&c);
printf("enter elements\n ");
int arr[r][c];
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
    }
}
printf("\n");
for(int i=0;i<c;i++){
  for(int j=0;j<r;j++){
    printf("%d ",arr[j][i]);
  }
  printf("\n");
}
    return 0;
}