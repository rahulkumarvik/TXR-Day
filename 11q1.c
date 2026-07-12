//1. Create student record program using structure
#include<stdio.h>
struct student1{
char name[20];
int rollnumber;
int mark1;
int mark2;
int mark3;
int total;
};
int main(){	
int n,total=0;
printf("enter the number of students to be printed");
scanf("%d",&n);
struct student1 student[n];
printf("\n");

    for(int i=0;i<n;i++)
{
    printf("\nEnter details of student %d\n", i + 1);

    printf("Enter Name: ");
    scanf("%s", student[i].name);

    printf("Enter Roll Number: ");
    scanf("%d", &student[i].rollnumber);

    printf("Enter Mark1: ");
    scanf("%d", &student[i].mark1);

    printf("Enter Mark2: ");
    scanf("%d", &student[i].mark2);

    printf("Enter Mark3: ");
    scanf("%d", &student[i].mark3);

    student[i].total =
        student[i].mark1 +
        student[i].mark2 +
        student[i].mark3;
}    
printf("\n");
    printf("-------------------------------------------------------------\n");

    printf("%-15s %-10s %-10s %-10s %-10s %-10s\n",
           "Name","RollNo","Mark1","Mark2","Mark3","Total");

    printf("-------------------------------------------------------------\n");

    for(int i=0;i<n;i++){

        student[i].total =
        student[i].mark1 +
        student[i].mark2 +
        student[i].mark3;

        printf("%-15s %-10d %-10d %-10d %-10d %-10d\n",
               student[i].name,
               student[i].rollnumber,
               student[i].mark1,
               student[i].mark2,
               student[i].mark3,
               student[i].total);
    }

    printf("--------------------------------------------------------------");

return 0;

}
