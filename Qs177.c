// Count uppercase letters in a string

#include <stdio.h>

int main() {
    char str[100];
    int i = 0, count = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[i] != '\0') {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            count++;
        }
        i++;
    }

    printf("Uppercase letters = %d\n", count);

    return 0;
}
