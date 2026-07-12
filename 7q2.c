
//palindrome

#include<stdio.h>
#include<stdbool.h>
#include<string.h>
int main(){
char c[]="MALAYALAM";
int b= strlen(c);
bool f=true;
int i=0;
while( i<b/2){
if(c[i]!=c[b-i-1]){
f= false;
}
else{
f=true;
}
i++;}
if(f){
    printf("palindrome");
}
else{
    printf("not p");
}
return 0;
}
