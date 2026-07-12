#ifndef STUDENT_H
#define STUDENT_H

struct student {
    char name[20];
    int rollnumber;
    int mark1;
    int mark2;
    int mark3;
    int total;
};

void input(struct student s[], int n);
void display(struct student s[], int n);

#endif


