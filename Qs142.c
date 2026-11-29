// Sum elements present at even indices of an array

#include <stdio.h>

int main() {
    int arr[10], i, sum = 0;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < 10; i += 2) {
        sum += arr[i];
    }

    printf("Sum at even indices = %d\n", sum);

    return 0;
}
