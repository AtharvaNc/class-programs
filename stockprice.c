#include <stdio.h>
#include <math.h>
int main(void) {
    float a[50];
    float sum = 0.0f, sumvar = 0.0f, mean, var, sd;
    float *ptr;
    int n, i;

    printf("Enter number of trading days (max 50): ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 50) {
        printf("Invalid number of days. Please enter a value between 1 and 50.\n");
        return 1;
    }

    printf("Enter the closing price for %d days:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &a[i]);
    }

    /* Calculate total sum using pointer arithmetic */
    ptr = a;
    for (i = 0; i < n; i++) {
        sum += *ptr;
        ptr++;
    }

    mean = sum / n;

    /* Calculate sum of squared deviations from the mean using pointer */
    ptr = a;
    for (i = 0; i < n; i++) {
        sumvar += pow((*ptr - mean), 2);
        ptr++;
    }

    /* Population variance and standard deviation */
    var = sumvar / n;
    sd = sqrt(var);

    printf("Total sum of closing price = %.2f\n", sum);
    printf("Average closing price = %.2f\n", mean);
    printf("Standard Deviation = %.2f\n", sd);

    return 0;
}
