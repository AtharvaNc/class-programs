#include <stdio.h>

int main(void) {
    char str1[20], str2[20];
    int len1 = 0, len2 = 0, i = 0;
    int same = 1;

    printf("Enter string 1:\n");
    if (scanf("%19s", str1) != 1) {
        return 1;
    }

    printf("Enter string 2:\n");
    if (scanf("%19s", str2) != 1) {
        return 1;
    }

    while (str1[len1] != '\0') {
        len1++;
    }
    while (str2[len2] != '\0') {
        len2++;
    }

    printf("Length of string 1 = %d\n", len1);
    printf("Length of string 2 = %d\n", len2);

    if (len1 != len2) {
        same = 0;
    } else {
        for (i = 0; i < len1; i++) {
            if (str1[i] != str2[i]) {
                same = 0;
                break;
            }
        }
    }

    if (same) {
        printf("Strings are same\n");
    } else {
        printf("Strings are different\n");
    }

    return 0;
}
