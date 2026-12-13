#include <stdio.h>
#include <math.h>
#define PI 3.142
int main(void) {
int degree, i;
float x, num, den, term, sum = 0.0f;
printf("Enter the value of degrees: ");
scanf("%d", &degree);
x = (degree * PI) / 180.0f;
    num = x;
    den = 1.0f;
    i = 2;
    do {
        term = num / den;
        sum = sum + term;
        num = -num * x * x;
        den = den * i * (i + 1);
        i = i + 2;
    } while (fabs(term) > 0.000001f);
    printf("\nsin(%d) = %.2f without using library function\n", degree, sum);
    printf("sin(%d) = %.2f using library function\n", degree, sin(x));
    return 0;
}
