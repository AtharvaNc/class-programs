#include <stdio.h>

int main() {
    char op;
    double num1, num2, result;

    printf("Enter an op (+, -, *, /): ");
    scanf(" %c", &op); // Note the space before %c to consume newline

    
    printf("Enter two operands: ");
    scanf("%lf %lf", &num1, &num2);

    
    switch (op) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '/':
            if (num2 != 0.0) {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            } else {
                printf("Error! Division by zero is not allowed.\n");
            }
            break;
        default:
            printf("Error! Invalid operator. Please enter +, -, *, or /.\n");
            return 1;
    }

    return 0;
}   
