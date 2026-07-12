#include <stdio.h>
#include "student.h"
#include "teacher.h"
int main()
{
    int n;
int x;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n];

    input(s, n);
    printf("Enter the number of teacher : ");
    scanf("%d",&x);
    struct teacher t[x];
    inputteacher(t,x);
 displayteacher(t, x);

    display(s, n);

    return 0;
}
