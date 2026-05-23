#include<stdio.h>

int main()
{

int a[]={50,64,20,30,80};
int n=5;

for(int i=0;i<n-1;i++){

  for(int j=0;j<n-1-i;j++){
  
  if(a[j]>a[j+1]){
  int temp=a[j];
  a[j]=a[j+1];
  a[j+1]=temp;
  }
  }
}
for(int i=0;i<n;i++){

printf("%d\n",a[i]);
}

    return 0;
}