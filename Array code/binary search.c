#include<stdio.h>
int main(){
int a[50],i,n,mid,first,last,search;
printf("enter size of array : ");
scanf("%d",&n);

printf("enter all array elements : ");
for(i=0;i<n;i++){
    scanf("%d",&a[i]);
}
for(i=0;i<n;i++){
    printf("%d",&a[i]);
}

printf("enter search elements : ");
scanf("%d",&search);
first = 0;
last = n-1;
mid=(first+last)/2;

while(first<=last){
 if(a[mid]<search)
 {
    first = mid +1;
 }
 else if(a[mid]==search)
 {
    printf("%d is present at %d",search,mid+1);
 }
 else
 {
    last = mid - 1;
 }

 mid =(first+last)/2;


}

    return 0;
}