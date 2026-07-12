//1. Write a function to add two numbers and print the result. 


#include<stdio.h>
int add(int a, int b){
return a+b;
}
int main(){
int x,y;
printf("enter the number :");
scanf("%d %d",&x,&y);
printf("%d",add(x,y));
return 0;}
