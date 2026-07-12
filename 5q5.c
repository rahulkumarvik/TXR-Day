//5. Write a program that prints the factorial of a number using a while loop.

#include<stdio.h>

int main(){
int x;
printf("enter the number:");
scanf("%d",&x);
int pro=1;
for(int i=1;i<=x;i++){
pro=pro*i;
}

printf("%d",pro);

return 0;
}

