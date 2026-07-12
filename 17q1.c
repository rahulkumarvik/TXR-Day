//Write a program using #define to create a symbolic constant for PI and calculate the area of a circle.
#include<stdio.h>
#include<stdlib.h>
#define PI 3.14159
#define sq(x) ((x)*(x))
int main(){
float x;
printf("Enter the radius in float value : ");
scanf("%f",&x);

	float  area= PI* sq(x);
	printf("%.7f",area);
	return 0;
}

