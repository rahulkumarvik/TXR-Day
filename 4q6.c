/*   6. Write a calculator program using switch that can perform addition, subtraction, multiplication, and division based on user input.
*/

#include<stdio.h>

int main(){

int a,b;
char c;
printf("number operation number :");
scanf("%d %c %d",&a,&c,&b);
switch(c){
case '+' : printf("%d\n",a+b);break;
case '-' :printf("%d\n",a-b);break;

case '*' :printf("%d\n",a*b);break;

case '/' :printf("%d\n",a/b);break;


}


return 0;
}
