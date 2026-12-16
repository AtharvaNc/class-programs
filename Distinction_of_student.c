#include <stdio.h>
#include <string.h>
int main() {
    char name[50];
    char result[20];
    int marks;
    printf("Enter student name: ");
    scanf("%s", name);
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 75) {
     strcpy(result, "Distinction");
    }
    else if (marks >= 60) {
    strcpy(result, "First Class");
    }
    else if (marks >= 35) {
    strcpy(result, "Pass");
    }
    else {
    strcpy(result, "Fail");
    }
    printf("\nStudent Name: %s", name);
    printf("\nResult: %s\n", result);

    return 0;
}
