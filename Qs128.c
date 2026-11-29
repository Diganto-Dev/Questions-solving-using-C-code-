// Count how many times a character appears in a string

#include <stdio.h>

int main() {
    char str[100], target;
    int i = 0, count = 0;

    printf("Enter a string: ");
    scanf("%99s", str);
    printf("Enter character to count: ");
    scanf(" %c", &target);

    while (str[i] != '\0') {
        if (str[i] == target) {
            count++;
        }
        i++;
    }

    printf("%c appears %d time(s)\n", target, count);

    return 0;
}
