#include<stdio.h>
int main(){
printf("enter the number of elements");
int n;
scanf("%d",&n);
getchar();
char c[n+1];
fgets(c,n+1,stdin);
for(int i=0;c[i]!=0;i++){
printf("%c\n",c[i]);
}
return 0;
}
