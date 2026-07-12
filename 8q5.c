
// array sum

#include<stdio.h>
int array(int arr[], int a){
int sum=0;
for(int x=0;x<a;x++){
sum=sum+arr[x];
}
return sum;
}
int main()
{
int arr[]={1,2,3,4};
int n=sizeof(arr)/sizeof(arr[0]);
printf("%d",array(arr,n));
return 0;
}
