// Use #define to define a macro SQUARE(x) that computes the square of a number. 
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define sqr(x) ((x)*(x))

int main(){

int x;
printf("Enter the int value : ");
scanf("%d",&x);
printf("%d",sqr(x));
	return 0;

}
