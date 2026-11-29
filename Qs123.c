// Concatenate two strings without strcat

#include <stdio.h>

int main() {
    char first[100], second[100], result[200];
    int i = 0, j = 0;

    printf("Enter first string: ");
    scanf("%99s", first);
    printf("Enter second string: ");
    scanf("%99s", second);

    while (first[i] != '\0') {
        result[j++] = first[i++];
    }
    i = 0;
    while (second[i] != '\0') {
        result[j++] = second[i++];
    }
    result[j] = '\0';

    printf("Combined string = %s\n", result);

    return 0;
}
