//Bubble sort 

#include<stdio.h>

int main(){
int arr[5]={1,3,2,4,5};
int temp;
for(int i=0;i<5;i++){
temp=arr[i];
for(int j=i;j<5;j++){
if(arr[i]>arr[j]){
temp=arr[i];
arr[i]=arr[j];
arr[j]=temp;
}
}
}
for(int i=0;i<5;i++){
printf("%d",arr[i]);
}
return 0;
}


