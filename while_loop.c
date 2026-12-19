#include <stdio.h>
int main() {
    int n, i = 1, sum = 0;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Please enter a valid positive integer.\n");
        return 1;
    }
    while (i <= n) {
        printf("%d ", i);
        sum += i;
        i++; // Update the loop variable to avoid an infinite loop
    }
    printf("\nSum from 1 to %d = %d\n", n, sum);
    return 0;
}
