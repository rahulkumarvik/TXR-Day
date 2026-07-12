//1. Write a program to find the length of a string (without using strlen). 


#include<stdio.h>
int main(){
char c[]="String";
int count=0,i=0;

for(i=0;c[i]!='\0';i++){
count++;
}


printf("%d",count);
return 0;
}
