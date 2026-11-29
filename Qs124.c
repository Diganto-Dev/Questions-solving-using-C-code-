// Compare two strings without strcmp

#include <stdio.h>

int main() {
    char first[100], second[100];
    int i = 0;

    printf("Enter first string: ");
    scanf("%99s", first);
    printf("Enter second string: ");
    scanf("%99s", second);

    while (first[i] == second[i] && first[i] != '\0') {
        i++;
    }

    if (first[i] == second[i]) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }

    return 0;
}
