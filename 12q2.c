//Write a program that uses a structure containing a union and an integer. Assign values and display them.
#include<stdio.h>

union Data{
        int i;
        float salary;
        char *name;
};

struct Employee{
        union Data data;
        int type;
};

int main(){

        struct Employee ex;

        ex.type = 1;
        printf("\nEMPLOYEE TYPE : %d", ex.type);
        printf("\n-------------------------\n");

        ex.data.i = 101;
        printf("Employee ID : %d\n", ex.data.i);
      ex.data.name = "Rahul";
        printf("Name : %s\n",  ex.data.name);

        ex.data.salary = 12000;
        printf("Salary : %f\n", ex.data.salary);

        ex.type++;

        return 0;
}
