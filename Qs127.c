// Remove all spaces from a string

#include <stdio.h>

int main() {
    char str[100], result[100];
    int i = 0, j = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            result[j++] = str[i];
        }
        i++;
    }
    result[j] = '\0';

    printf("Without spaces = %s\n", result);

    return 0;
}
