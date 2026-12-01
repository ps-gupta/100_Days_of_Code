// Q150: Use pointer to struct to modify and display data using -> operator.

/*
Test Cases:
Input:
Student pointer modifying values: John 106 91
Output:
Modified Data: Name: John | Roll: 106 | Marks: 91
*/


#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main(void) {
    struct Student s = {"Unknown", 0, 0};   
    struct Student *ptr = &s;               

    printf("Enter Name, Roll and Marks: ");
    if (scanf("%49s %d %d", ptr->name, &ptr->roll, &ptr->marks) != 3) {
        printf("Invalid input. Please enter: Name Roll Marks\n");
        return 1;
    }

    printf("Modified Data: Name: %s | Roll: %d | Marks: %d\n",
           ptr->name, ptr->roll, ptr->marks);

    return 0;
}