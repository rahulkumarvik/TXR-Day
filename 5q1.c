//1. Check if a year is a leap year.

#include<stdio.h>
int main(){
int n;
printf("Enter the year");
scanf("%d",&n);
if(n%4==0 && n%100!=0 || n%400==0){
printf("leap");}

else{
printf("Not a leap");
}
return 0;
}

