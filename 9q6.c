//6.Pass an array to a function using a pointer and print the elements in reverse order.


#include<stdio.h>

int rev(int *arr,int n){
for(int i=n-1;i>=0;i--){
printf("%d",*(arr+i));

}
return 0;
}

int main(){

int arr[]={1,2,3,4};
int n=sizeof(arr)/sizeof(arr[0]);

rev(arr,n);


return 0;
}

