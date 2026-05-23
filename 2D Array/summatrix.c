#include<stdio.h>

int main()
{
int r,c;
printf("enter no row : ");
scanf("%d",&r);
printf("enter no column : ");
scanf("%d",&c);
int arr[r][c];
printf("enter all elements\n");
for(int i=0;i<r;i++){
  for(int j=0;j<c;j++){
  scanf("%d",&arr[i][j]);
  }
}
printf("\n");
int sum = 0;
for(int i=0;i<r;i++){
   for(int j=0;j<c;j++){
   sum = sum +arr[i][j];
   }
}
printf("sum of matrix = %d",sum);
    return 0;
}