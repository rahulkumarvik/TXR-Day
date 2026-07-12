//2. Write a program to swap two numbers using pointers. 

#include<stdio.h>

int swap(int *a, int*b){
int temp=*a;
*a=*b;
*b=temp;
return *a,*b;

}

int main(){


int x,y;
x=2,y=3;

printf("%p %p",swap(&x,&y));
return 0;
}

