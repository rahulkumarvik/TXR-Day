//6. Print the multiplication table of a number using a for loop.

#include<stdio.h>

int main(){
int x,y;
printf("multiplication of which number:");
scanf("%d",&x);

for(int i=0;i<=10;i++){

printf("%d * %d = %d\n",i,x,i*x);
}


return 0;
}
