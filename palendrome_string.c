
#include <stdio.h>
#include <string.h>

int main() {
    char s1[50],s2[50];
    int i, j = 0;

    printf("Enter a string\n: ");
    scanf("%s", s1);

    for (i = strlen(s1) - 1; i >= 0; i--)
        s2[j++] = s1[i];

    s2[j] = '\0';

    if (strcmp(s1, s2) == 0)
        printf("%s is a palindrome\n", s1);
    else
        printf("%s is not a palindrome\n", s1);

    return 0;
}
