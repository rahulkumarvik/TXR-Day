//3. Use a pointer to traverse an array and print all elements. 

#include<stdio.h>
int main(){

int arr[]={1,2,3,4};
int *a=arr;
for(int i=0;i<4;i++){
printf("%d ",*a);
a++;

}
return 0;
}
