// Find the first position of a character in a string

#include <stdio.h>

int main() {
    char str[100], target;
    int i = 0, position = -1;

    printf("Enter a string: ");
    scanf("%99s", str);
    printf("Enter character to find: ");
    scanf(" %c", &target);

    while (str[i] != '\0') {
        if (str[i] == target) {
            position = i;
            break;
        }
        i++;
    }

    if (position == -1) {
        printf("Character not found\n");
    } else {
        printf("First position (0-based) = %d\n", position);
    }

    return 0;
}
