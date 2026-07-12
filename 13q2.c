//Write a C program using malloc() to allocate memory for 5 float values. Initialize and display them. 
#include<stdio.h>
#include<stdlib.h>
int main(){
	int n;
 float *arr = (float *)malloc(n * sizeof(float));
	printf("enter the number of elements: ");
	scanf("%d",&n);
for(int  i=0;i<n;i++){
	scanf("%f ",&arr[i]);
arr[i]=(float)arr[i];

}
printf("\n");
for(int i=0;i<n;i++){
	printf("%.2f\n",arr[i]);
}	return 0;
}
