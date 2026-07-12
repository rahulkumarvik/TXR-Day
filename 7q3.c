
#include<stdio.h>

int main(){

char c[]={'a','e','i','o','u'};
int n=sizeof(c)/sizeof(c[0]);

char input[100];
int count =0;
printf("enter the string:");
fgets(input,100,stdin);
int n1=sizeof(input)/sizeof(input[0]);
for(int x=0;x<n1;x++){
for(int y=0;y<n;y++){
if(input[x]==c[y]){count++;}}
}

printf("%d\n",count );

return 0;
}

