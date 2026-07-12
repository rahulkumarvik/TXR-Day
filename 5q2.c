//2. Write a program to check if a character is a vowel and is in lowercase.


#include<stdio.h>
int main(){
char c[]={'a','e','i','o','u'};
char d;
printf("character: ");
scanf("%c",&d);
if(d=='a'||d=='e'||d=='i'||d=='o'||d=='u'){
printf("vowels present: %c",d);}
else{
printf("not a  vowels : %c",d);}



return 0;
}
