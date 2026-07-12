#include<stdio.h>

int add(int a ,int b){
	return a+b;
}
int mult(int a ,int b){
	return a*b;}
int sub(int a , int b){

	return a-b;
}
int div(int a ,int b){
return a/b;
}
int calc(int a, int b, int (*operation)(int, int))
{
    return operation(a, b);
}

int main(){
    printf("Add = %d\n", calc(10, 5, add));
    printf("Sub = %d\n", calc(10, 5, sub));
    printf("Mul = %d\n", calc(10, 5, mult));

return 0;
}
