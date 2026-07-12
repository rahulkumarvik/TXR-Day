//Write a program that uses #if, #elif, and #else to handle platform-specific code. 

#include<stdio.h>
int main(){

#if defined(_WIN32)
	printf("Running on Windows\n");
#elif defined(__linux__)
			printf("Running on Linux\n");

#elif define(__APPLE__)
			printf("Running on applen\n");

#endif





	return 0;
}
