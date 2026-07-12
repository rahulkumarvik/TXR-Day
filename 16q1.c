//Write a C program to open a file named log.txt for reading. If the file doesn't exist, display an error message using perror(). 
#include<stdio.h>
#include<stdlib.h>
int main(){

FILE *fp;

fp=fopen("logo.txt","r");
if (fp==NULL){

	perror("Error in opening file");
	return 1;
}

printf("File is Open");
fclose(fp);


	return 0;
}
