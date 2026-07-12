//5. Take a string input and reverse it.

#include<stdio.h>
#include<string.h>
int main(){

char string[100];
fgets(string,100,stdin);
int n=strlen(string);
int center =strlen(string)/2;
int left=0,right=n-1;
int temp ;
while(left<right){
temp=string[left];
string[left]=string[right];
string[right]=temp;
left++;
right--;

}
printf("%s",string);
return 0;
}

