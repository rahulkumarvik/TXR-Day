//3. Write a program to reverse an array of integers. 


#include<stdio.h>

void reverse(int arr[],int n){
int left=0,right =n-1,temp;
while(left<right){
temp=arr[left];
arr[left]=arr[right];
arr[right]=temp;
left++;right--;
}
}

int main(){

int n=5;
int arr[5]={1,2,3,4,5};
reverse(arr,n);

for(int i=0;i<5;i++){
printf("%d",arr[i]);
}

return 0;
}

