
#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float basic_salary;
    float hra;
    float da;
    float total_salary;
};
int main() {
    struct Employee e[100];
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("\nEnter details of Employee %d\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", e[i].name);
        printf("Enter Basic Salary: ");
        scanf("%f", &e[i].basic_salary);
        printf("Enter HRA: ");
        scanf("%f", &e[i].hra);
        printf("Enter DA: ");
        scanf("%f", &e[i].da);
        e[i].total_salary =
            e[i].basic_salary + e[i].hra + e[i].da;
    }
    printf("\n===== EMPLOYEE SALARY DETAILS =====\n");
    for(i = 0; i < n; i++) {
        printf("\nEmployee ID: %d", e[i].id);
        printf("\nEmployee Name: %s", e[i].name);
        printf("\nBasic Salary: %.2f", e[i].basic_salary);
        printf("\nHRA: %.2f", e[i].hra);
        printf("\nDA: %.2f", e[i].da);
        printf("\nTotal Salary: %.2f\n", e[i].total_salary);
    }
    return 0;
}
