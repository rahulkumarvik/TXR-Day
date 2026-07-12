
//3. Write a program that passes a structure to a function and prints the content
#include<stdio.h>
#include<string.h>
struct names {
char *name;
int rollnumber;
float marks;
int phonenumber;
};

void  disp(struct names name1){
printf("%s\n",name1.name);
printf("%d\n",name1.rollnumber);
printf("%f\n",name1.marks);
printf("%d\n",name1.phonenumber);
}
int main(){
struct names name1;
name1.name="Rahul";
name1.rollnumber=123321;
name1.marks=30.04;
name1.phonenumber=12121212;
disp(name1);
return 0;
}
