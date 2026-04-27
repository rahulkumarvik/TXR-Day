/*Create a program to calculate the area of a circle.
*/

#include<stdio.h>
#define pi 3.14
int main(){
int r;
printf("Enter the radius:");
scanf("%d",&r);
float  area=pi*r*r;
printf("%.2f",area);
return 0;
}


