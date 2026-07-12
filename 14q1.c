//Write a C program to allocate memory for a string using malloc() and store user input dynamically. 
//

#include<stdio.h>
#include<stdlib.h>
int main(){
int n;
printf("Enter the total number of elements in array : ");
scanf("%d",&n);
int *arr=(int *)malloc(n*sizeof(int));
printf("ENter the 3 elements  : ");
for (int i=0;i<n;i++){
	scanf("%d",&arr[i]);
}
printf("\n");
printf("Array : ");
for (int i=0;i<n;i++){
        printf("%d",arr[i]);
}
printf("\n");

	return 0;
}

