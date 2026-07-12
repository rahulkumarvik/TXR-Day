//1. Define a structure for a student with fields: name, age, and marks. Read and display the values. 


#include<stdio.h>
int main(){


struct student{
char *name;
int age;
float marks;

};

struct student student1;
student1.name="RAHUL";
student1.age=23;
student1.marks=90.00;

   printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Marks: %.2f\n", student1.marks);
return 0;
}
