//Write a C program to create a file named data.txt and write the numbers 1 to 10 into it. 
#include<stdio.h>
#include<stdlib.h>
int main(){
FILE *fp;

fp = fopen("data.txt","w");

if (fp ==NULL){
	printf("File could not be created \n");

	return 1;
}

for (int i=1;i<=10;i++){
	fprintf(fp,"%d",i);
}

fclose(fp);
return 0;
}
