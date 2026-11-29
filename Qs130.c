// Replace every occurrence of a character in a string

#include <stdio.h>

int main() {
    char str[100], oldChar, newChar;
    int i = 0;

    printf("Enter a string: ");
    scanf("%99s", str);
    printf("Enter character to replace: ");
    scanf(" %c", &oldChar);
    printf("Enter new character: ");
    scanf(" %c", &newChar);

    while (str[i] != '\0') {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
        i++;
    }

    printf("Updated string = %s\n", str);

    return 0;
}
