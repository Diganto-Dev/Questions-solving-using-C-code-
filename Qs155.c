// Check whether the first and last characters of a string are the same

#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[i + 1] != '\0') {
        i++;
    }

    if (str[0] == str[i]) {
        printf("First and last characters are the same\n");
    } else {
        printf("First and last characters are different\n");
    }

    return 0;
}
