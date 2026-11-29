// Check whether all array elements are equal

#include <stdio.h>

int main() {
    int arr[10], i, same = 1;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 1; i < 10; i++) {
        if (arr[i] != arr[0]) {
            same = 0;
            break;
        }
    }

    if (same) {
        printf("All elements are equal\n");
    } else {
        printf("Elements are not all equal\n");
    }

    return 0;
}
