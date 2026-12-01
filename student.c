#include <stdio.h>

struct Student { int roll; char name[50]; float marks; };

int main() { struct Student s[100]; int choice, count = 0, i;

while (1) {
    printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Search Student\n");
    printf("4. Exit\n");

    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input!\n");
        return 1;
    }

    switch (choice) {
        case 1:
            if (count >= 100) {
                printf("Student limit reached!\n");
                break;
            }

            printf("Enter Roll Number: ");
            scanf("%d", &s[count].roll);

            printf("Enter Name: ");
            scanf(" %49[^\n]", s[count].name);

            printf("Enter Marks: ");
            scanf("%f", &s[count].marks);

            count++;
            printf("Student added successfully!\n");
            break;

        case 2:
            if (count == 0) {
                printf("No student records found.\n");
                break;
            }

            printf("\n--- Student Records ---\n");

            for (i = 0; i < count; i++) {
                printf("\nRoll Number: %d\n", s[i].roll);
                printf("Name: %s\n", s[i].name);
                printf("Marks: %.2f\n", s[i].marks);
            }
            break;

        case 3: {
            int roll, found = 0;

            printf("Enter Roll Number to search: ");
            scanf("%d", &roll);

            for (i = 0; i < count; i++) {
                if (s[i].roll == roll) {
                    printf("Student Found!\n");
                    printf("Name: %s\n", s[i].name);
                    printf("Marks: %.2f\n", s[i].marks);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Student not found!\n");
            }
            break;
        }

        case 4:
            printf("Exiting program...\n");
            return 0;

        default:
            printf("Invalid choice!\n");
    }
}

return 0;


}
