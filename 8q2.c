//2. Define a function to check whether a number is even or odd. 

#include<stdio.h>
void  oddeve(int a){
if(a==0){
printf(" input  non zero number");
}
else if(a<0){
printf(" input  positive  number");
}
else{
if(a%2==0){
printf("even number");
}
else{
printf("odd number");

}}
return ;

}
int main(){

int x;
scanf("%d",&x);
oddeve(x);

return 0;
}
