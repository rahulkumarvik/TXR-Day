//1. Write a program to store 10 integers in an array and print them.

#include<stdio.h>
int main(){
int arr[10];
for(int i=0;i<10;i++){
scanf("%d",&arr[i]);
}
for(int i=0;i<10;i++){
printf("%d\t ",arr[i]);
}
return 0;
}


