//4. Write a program to use pointer to structure to access and modify structure members.

#include<stdio.h>
struct student{
int SINo;
char name[20];
float marks;
int phonenumber;
};

struct student student1;

int main(){
struct student student1={1,"Rahul",30.0,123123};
struct student *ptr=&student1;
printf("%d. ",ptr->SINo);
printf("%s ",ptr->name);
printf("%f ",ptr->marks);
printf("%d ",ptr->phonenumber);
return 0;

}
