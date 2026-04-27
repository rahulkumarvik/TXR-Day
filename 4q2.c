//Write a program that takes input for marks in 5 subjects and prints the average.

//consider the array as the subject
#include<stdio.h>
int main(){
int n=5;
int maths, chem , phy, bio, hindi;
scanf("%d%d %d %d %d", &maths,&chem,&phy,&bio,&hindi);
int avg=(maths+chem+phy+bio+hindi)/n;
printf("%d",avg);
return 0;
}

