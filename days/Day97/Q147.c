// Q147: Store employee data in a binary file using fwrite() and read using fread().

/*
Test Cases:
Input:
Employee details entered and stored in file.
Output:
Displays employee data read from file.
*/


#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    int n;
    struct Employee e;

    printf("Enter number of employees: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    FILE *fp = fopen("employees.dat", "wb");
    if (fp == NULL) {
        printf("Error: could not create employees.dat\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        printf("Enter ID, Name and Salary of employee %d: ", i);
        if (scanf("%d %49s %f", &e.id, e.name, &e.salary) != 3) {
            printf("Invalid input. Please enter: ID Name Salary\n");
            while (getchar() != '\n');   
            i--;                         
            continue;
        }
        fwrite(&e, sizeof(struct Employee), 1, fp);
    }
    fclose(fp);

    fp = fopen("employees.dat", "rb");
    if (fp == NULL) {
        printf("Error: could not open employees.dat\n");
        return 1;
    }

    printf("\nEmployee Records:\n");
    printf("%-6s %-15s %10s\n", "ID", "Name", "Salary");
    while (fread(&e, sizeof(struct Employee), 1, fp) == 1) {
        printf("%-6d %-15s %10.2f\n", e.id, e.name, e.salary);
    }
    fclose(fp);

    return 0;
}