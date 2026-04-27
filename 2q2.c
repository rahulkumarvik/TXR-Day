#include<stdio.h>
int main(){
/*
3. Create a C program that declares and displays variables of different data types:

int, float, double, char
Also print the size of each data type using sizeof().


*/
int  x;
float y;
double z;
char a;
printf("intger:%lu\n",sizeof(x));
printf("float :%lu\n",sizeof(y));
printf("double :%lu\n",sizeof(z));
printf("char :%lu\n",sizeof(a));
return 0;
}

