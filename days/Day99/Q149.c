// Q149 : Use malloc() to allocate structure memory dynamically and print details.

/*
Test Cases:
Input:
Student allocated dynamically with details: Tina 105 88
Output:
Name: Tina | Roll: 105 | Marks: 88
*/


#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main(void) {
    struct Student *s = (struct Student *)malloc(sizeof(struct Student));
    if (s == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter Name, Roll and Marks: ");
    if (scanf("%49s %d %d", s->name, &s->roll, &s->marks) != 3) {
        printf("Invalid input. Please enter: Name Roll Marks\n");
        free(s);
        return 1;
    }

    printf("Name: %s | Roll: %d | Marks: %d\n", s->name, s->roll, s->marks);

    free(s);      
    s = NULL;     
    return 0;
}


