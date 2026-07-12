//Create a dynamic array of size 3, then use realloc() to expand it to 6 elements. Initialize and print both stages.
//
#include<stdio.h>
#include<stdlib.h>
int main(){
int n=3;
int *arr=(int *)malloc(4*sizeof(int ));
printf("Enter the three elements: ");
for(int i=0;i<3;i++){
scanf("%d", &arr[i]);
}
printf("1st Array:\t");
for(int i=0;i<3;i++){
printf("%d", arr[i]);
}
printf("\n");
arr= realloc(arr,6*sizeof(int));
printf("Enter the six  elements: ");

for(int i=0;i<6;i++){
scanf("%d", &arr[i]);
}
printf("2nd Array (after reallocation ) :\t");
for(int i=0;i<6;i++){
printf("%d", arr[i]);
}
free(arr);
printf("\n");
return 0;

}
