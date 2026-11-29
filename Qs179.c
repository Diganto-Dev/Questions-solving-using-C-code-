// Find the second largest element in an array

#include <stdio.h>

int main() {
    int arr[10], i, largest, second;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    second = -1;
    for (i = 1; i < 10; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    printf("Second largest = %d\n", second);

    return 0;
}
