// Print the character for a given ASCII code

#include <stdio.h>

int main() {
    int code;

    printf("Enter ASCII code (0-127): ");
    scanf("%d", &code);

    printf("Character = %c\n", code);

    return 0;
}
