/*1. Write a C program that displays the following output using proper formatting:

Name: John Doe
Age: 25
Height: 5.9 feet
Percentage: 89.75%
*/

#include<stdio.h>
int main(){
char name[10]="John Doe";
int Age=25;
float Height=5.9;
float percentage=89.75;
printf("Name: %s ",name);
printf("\nAge: %d ",Age);
printf("\nHeight: %.1f feet ",Height);
printf("\n Percentage: %.2f%%",percentage);
return 0;
}



