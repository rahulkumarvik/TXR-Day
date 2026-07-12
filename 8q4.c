//4. Pass an array to a function and display its elements.


#include<stdio.h>
int array(int arr[], int a){
for(int x=0;x<a;x++){
printf("%d",arr[x]);
}
return 0;
}
int main()
{
int arr[]={1,2,3,4};
int n=sizeof(arr)/sizeof(arr[0]);
array(arr,n);
return 0;
}

