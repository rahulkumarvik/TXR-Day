#include<stdio.h>
int main(){
/*4. Create a program to find the largest of three numbers entered by the user.
*/

int a,b,c;
printf("enter the three number :");
scanf("%d %d %d",&a,&b,&c);
if(a>b){
if(a>c)
{ printf("%d",a);
}
else
{printf("%d",c);
}}
else{
if(b>c){ printf("%d",b);}else{printf("%d",c);
}}


return 0;
}
