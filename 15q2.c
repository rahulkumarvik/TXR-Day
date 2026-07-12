// 2. Write a program to read and display the contents of data.txt. 

#include<stdio.h>
int main(){
FILE *fp;
fp =fopen("data1.txt","r");
char ch ;
    ch = fgetc(fp);
    printf("%c", ch);
	return 0;
}

