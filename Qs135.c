// Find the ASCII difference between two characters

#include <stdio.h>

int main() {
    char first, second;
    int difference;

    printf("Enter two characters: ");
    scanf(" %c %c", &first, &second);

    difference = first - second;
    if (difference < 0) {
        difference = -difference;
    }

    printf("ASCII difference = %d\n", difference);

    return 0;
}
