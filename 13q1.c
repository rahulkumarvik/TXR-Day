//Write a program that dynamically allocates memory for an array of integers of size n entered by the user. Fill it with values and print them. 

#include<stdio.h>
#include<stdlib.h>
int main(){

int n;
printf("enter the number of element : ");
scanf("%d",&n);
int* arr= (int *)malloc(n*sizeof(int));

for(int i=0;i<n;i++){
	printf("Enter the %d element",i+1);
	scanf("\n%d",&arr[i]);}
printf("\n");
for(int i=0;i<n;i++){
	printf("%d\t",arr[i]);
}


	return 0;

}
