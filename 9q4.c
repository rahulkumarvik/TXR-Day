//4.4. Create a program to calculate the sum of array elements using a pointer. 


#include<stdio.h>
int sum(int arr[],int n){
int *p= &arr[0];
for(int i=1;i<n;i++){
*p=*p+arr[i];
}

return *p;}
int main(){
int arr[]={1,2,3,4};
printf("%d",sum(arr,4));



return 0;

}
