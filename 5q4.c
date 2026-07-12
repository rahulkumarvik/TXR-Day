//4. Create a program to calculate the sum of digits of a number using while.


#include<stdio.h>

int main(){

int rem=0, rev, x;
printf("enter the digit:");
scanf("%d",&x);
while(x>0){
rev=x%10;
rem=rem+rev;
x=x/10;
}

printf("%d\n",rem);


return 0;}

