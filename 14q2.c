//Write a program to allocate memory dynamically for an array of integers using calloc() and fill it with user input. Print the array.

#include<stdio.h>
#include<stdlib.h>
int main(){
int n=3;
	int *arr= (int*)calloc(n, sizeof(int));
	printf("Enter the 3 elements: ");
	
	for( int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
printf("Array : ");
	for( int i=0;i<n;i++){
                printf("%d",arr[i]);
        }
return 0;}
