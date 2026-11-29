// Find minimum and maximum in an array

#include <stdio.h>

int main() {
    int arr[10], i, min, max;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    min = max = arr[0];
    for (i = 1; i < 10; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Minimum = %d, Maximum = %d\n", min, max);

    return 0;
}
