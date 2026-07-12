#include<stdio.h>
#include "teacher.h"

void inputteacher(struct teacher t[],int x){
	for(int i=0;i<x;i++){
		printf("Enter teacher name: ");
        scanf("%s", t[i].name);

        printf("Enter teache phonenumber: ");
        scanf("%d", &t[i].phonenumber);

        printf("Enter department: ");
        scanf("%s", t[i].department);

        printf("Enter salary: ");
        scanf("%f", &t[i].salary);
	printf("enter the age: ");
		scanf("%d",&t[i].age);
    }}
void displayteacher(struct teacher t[], int x)
{
    printf("-------------------------------------------------------------------------------\n");
printf("| %-15s | %-12s | %-15s | %-10s | %-5s |\n",
       "Name", "Phone", "Department", "Salary", "Age");
printf("-------------------------------------------------------------------------------\n");

for(int i = 0; i < x; i++)
{
    printf("| %-15s | %-12d | %-15s | %-10.2f | %-5d |\n",
           t[i].name,
           t[i].phonenumber,
           t[i].department,
           t[i].salary,
           t[i].age);
}

printf("-------------------------------------------------------------------------------\n");
}

