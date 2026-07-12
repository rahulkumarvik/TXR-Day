//8. Generate the first 10 Fibonacci numbers using a for loop.


#include<stdio.h>

int main(){

int x;
printf("enter the number of elements needed:");
scanf("%d",&x);
int a=0,b=1;
int c;
while(x>=0){
printf("%d",a);
c=a+b;
a=b;
b=c;
x--;
}
return 0;
}
