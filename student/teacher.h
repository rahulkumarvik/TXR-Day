#ifndef TEACHER_H
#define TEACHER_H

struct teacher {
char name[20];
int phonenumber;
float salary;
char department[20];
int age;

};

void inputteacher(struct teacher t[],int x);
void displayteacher(struct teacher t[],int x);
#endif
