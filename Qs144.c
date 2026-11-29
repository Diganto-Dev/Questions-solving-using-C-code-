// Count occurrences of a number in an array

#include <stdio.h>

int main() {
    int arr[10], i, target, count = 0;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &target);

    for (i = 0; i < 10; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    printf("%d appears %d time(s)\n", target, count);

    return 0;
}
