// Q126: Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.

/*
Sample Test Cases:
Input 1:
Filename: sample.txt (File Exists: Yes)
Output 1:
File opened successfully.
(Displays file content)

Input 2:
Filename: nofile.txt (File Exists: No)
Output 2:
Error: File does not exist!

*/


#include <stdio.h>
#include <string.h>

int main(void)
{
    char filename[256];
    FILE *fp;
    int ch;

    printf("Enter filename: ");
    if (fgets(filename, sizeof(filename), stdin) == NULL) {
        printf("Error: Could not read filename!\n");
        return 1;
    }
    filename[strcspn(filename, "\n")] = '\0';   
    fp = fopen(filename, "r");                  
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }
    printf("File opened successfully.\n");
    while ((ch = fgetc(fp)) != EOF)             
        putchar(ch);
    printf("\n");

    fclose(fp);
    return 0;
}