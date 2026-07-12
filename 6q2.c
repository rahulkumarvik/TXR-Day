//2. Create a program that finds the largest and smallest elements in an array.

#include<stdio.h>
#include<limits.h>

int main(){
int arr[5];

int temp=arr[0];
for(int i=0;i<5;i++){
scanf("%d",&arr[i]);
}
for(int i=1;i<5;i++){
if (temp<arr[i]){
temp=arr[i];
}}
printf("%d",temp);
return 0;
}

