
//1. Write a program that defines a union with an integer, float, and character. Assign values to each member one after another and print them. 

#include<stdio.h>
union new{
	int x;float y;char z;};
int main(){
union new new1;
printf("enter the integer");
scanf("%d",&new1.x);
printf("%d",new1.x);
printf("\n");
printf("enter the float value");
    scanf("%f",&new1.y);
    printf("%f\n",new1.y);

    printf("enter the character: ");
    scanf(" %c",&new1.z);

    printf("%c\n",new1.z);
	return 0;
}
