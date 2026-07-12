//4. Define a structure Student with fields: name, roll, and marks. Write and read the structure from a binary file.

#include<stdio.h>
#include<stdlib.h>

struct student{
int roll;
char name[20];
float marks;
};

int main(){
struct student s1,s2;
FILE *fp;
printf("Enter the name :");
scanf("%s",s1.name);

printf("enter roll number: ");
	scanf("%d",&s1.roll);
printf("Enter marks: ");
    scanf("%f", &s1.marks);
fp =fopen("student.data","wb");
    if (fp == NULL) {
        printf("Error opening file\n");
        exit(1);

    }
fwrite(&s1, sizeof(struct student), 1, fp);
    fclose(fp);
    fp = fopen("student.dat", "rb");

    if (fp == NULL) {
        printf("Error opening file\n");
        exit(1);
    }

    fread(&s2,sizeof(struct student),1,fp);
    printf("\n Student data read file \n");
       printf("Name: %s\n", s2.name);
    printf("Roll: %d\n", s2.roll);
    printf("Marks: %f\n", s2.marks);
    fclose(fp);
	return 0;
    }
