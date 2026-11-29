// Sum elements present at odd indices of an array

#include <stdio.h>

int main() {
    int arr[10], i, sum = 0;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 1; i < 10; i += 2) {
        sum += arr[i];
    }

    printf("Sum at odd indices = %d\n", sum);

    return 0;
}
