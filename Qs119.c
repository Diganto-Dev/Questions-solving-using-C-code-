// Count consonants in a string

#include <stdio.h>

int main() {
    char str[100];
    int i = 0, count = 0;
    char ch;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[i] != '\0') {
        ch = str[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        if (ch >= 'a' && ch <= 'z' &&
            ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u') {
            count++;
        }
        i++;
    }

    printf("Consonants = %d\n", count);

    return 0;
}
