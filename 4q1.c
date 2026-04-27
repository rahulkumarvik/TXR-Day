/*Create a program to read two float numbers and print their product.
*/
#include <stdio.h>
int main(){
float n1,n2;
printf("Enter the numbers :");
scanf("%f %f",&n1 ,&n2);
float product =n1*n2;
printf("%.2f",product);

return 0;
}
