// Compare malloc() and calloc() by allocating memory for an array of 5 integers using both, and print initial values.
//

#include<stdio.h>
#include<stdlib.h>
int main(){
	int n;
	printf("Enter the element : ");
	scanf("%d",&n);
int *arr= (int *)malloc(n* sizeof(int));
int *otherarr=(int *)calloc(n,sizeof(int));
for (int i=0;i<n;i++){
	scanf("%d",&arr[i]);
}
for(int i=0;i<n;i++){
printf("%d",arr[i]);}
printf("\n");
printf("Enter the second array");
printf("\n");
for(int i=0;i<n;i++){
        scanf("%d",&otherarr[i]);
}

for(int i=0;i<n;i++){
	printf("%d",otherarr[i]);
}





	return 0;
}
