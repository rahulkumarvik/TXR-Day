//3. Add error handling to check if the file opens correctly. 
#include<stdio.h>
#include<stdlib.h>
int main(){
FILE *fp;
char c[200];
fp= fopen("data.txt","r");
if (fp ==NULL){
	printf("Error :Unable to open the file \n");
	exit(1);
}
fgets(c,200,fp);
puts(c);
fclose(fp);
	return 0;
}
