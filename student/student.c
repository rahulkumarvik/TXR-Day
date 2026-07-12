#include <stdio.h>
#include "student.h"

void input(struct student s[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollnumber);

        printf("Enter mark1: ");
        scanf("%d", &s[i].mark1);

        printf("Enter mark2: ");
        scanf("%d", &s[i].mark2);

        printf("Enter mark3: ");
        scanf("%d", &s[i].mark3);

        s[i].total = s[i].mark1 + s[i].mark2 + s[i].mark3;
    }
}

void display(struct student s[], int n)
{
   printf("-------------------------------------------------------------------------------\n");
printf("| %-15s | %-8s | %-6s | %-6s | %-6s | %-6s |\n",
       "Name", "RollNo", "Mark1", "Mark2", "Mark3", "Total");
printf("-------------------------------------------------------------------------------\n");

for(int i = 0; i < n; i++)
{
    printf("| %-15s | %-8d | %-6d | %-6d | %-6d | %-6d |\n",
           s[i].name,
           s[i].rollnumber,
           s[i].mark1,
           s[i].mark2,
           s[i].mark3,
           s[i].total);
}

printf("-------------------------------------------------------------------------------\n");

}
