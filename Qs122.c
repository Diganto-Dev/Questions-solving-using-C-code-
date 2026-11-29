// Copy one string into another without strcpy

#include <stdio.h>

int main() {
    char source[100], copy[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%99s", source);

    while (source[i] != '\0') {
        copy[i] = source[i];
        i++;
    }
    copy[i] = '\0';

    printf("Copied string = %s\n", copy);

    return 0;
}
