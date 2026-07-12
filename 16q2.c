//. Write a program that uses errno and strerror() to explain the cause of a file opening failure.
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<errno.h>

int main(){
FILE *fp;
fp=fopen("logo.txt","r");

if (fp==NULL){
printf("Error no: %d\n",errno);
printf("Error Message:  %s ",strerror(errno));
return 1;
}
printf("the file is open");
fclose(fp);




	return 0;


}
