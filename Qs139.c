// Count positive and negative numbers in an array

#include <stdio.h>

int main() {
    int arr[10], i, positive = 0, negative = 0, zero = 0;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) {
            positive++;
        } else if (arr[i] < 0) {
            negative++;
        } else {
            zero++;
        }
    }

    printf("Positive = %d, Negative = %d, Zero = %d\n",
           positive, negative, zero);

    return 0;
}
