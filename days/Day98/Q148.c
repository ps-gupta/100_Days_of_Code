// Take two structs as input and check if they are identical.

/*
Sample Test Cases:
Input1:
Student1: Asha 101 90
Student2: Asha 101 90
Output1:
Same

*/



#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int roll;
    int marks;
} Student;

int main() {
    Student s1;
    Student s2;

    printf("Student 1: ");
    scanf("%s %d %d", s1.name, &s1.roll, &s1.marks);

    printf("Student 2: ");
    scanf("%s %d %d", s2.name, &s2.roll, &s2.marks);

    if (strcmp(s1.name,s2.name)==0 && s1.roll == s2.roll && s1.marks == s2.marks) printf("Same");
    else printf("Not Same");

    return 0;

}
