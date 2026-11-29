// Count special characters in a string

#include <stdio.h>

int main() {
    char str[100];
    int i = 0, count = 0;
    char ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        ch = str[i];
        if (!((ch >= 'a' && ch <= 'z') ||
              (ch >= 'A' && ch <= 'Z') ||
              (ch >= '0' && ch <= '9') || ch == '\n')) {
            count++;
        }
        i++;
    }

    printf("Special characters = %d\n", count);

    return 0;
}
