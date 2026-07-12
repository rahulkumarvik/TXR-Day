//6. Write a function to return the reverse of a number.

#include<stdio.h>
int rev(int a){
int rem=0,rev=0;
while(a>0){
rem=a%10;
rev=rev*10+rem;
a=a/10;
}
return rev;
}

int main(){
printf("%d",rev(123));

return 0;
}


