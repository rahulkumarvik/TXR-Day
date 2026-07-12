//Write a macro that turns a macro parameter into a string. 



#include<stdio.h>
#include<stdlib.h>
#define tostring(x) #x

int main(){

printf("%s\n",tostring(rahul));


	return 0;
}
