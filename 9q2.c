//2. Create a function to swap values of two variables using pointers.

#include<stdio.h>

int main(){
int x,y;
printf("enter the first element: ");
scanf("%d",&x);
printf("enter the second element: ");
scanf("%d",&y);

int  *p1=&x,*p2=&y;
int temp=*p1;
*p1=*p2;
*p2=temp;
printf("%d %d",x,y);
return 0;
}
