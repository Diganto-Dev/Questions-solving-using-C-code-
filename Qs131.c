// Print the first and last character of a string

#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[i + 1] != '\0') {
        i++;
    }

    printf("First character = %c\n", str[0]);
    printf("Last character = %c\n", str[i]);

    return 0;
}
