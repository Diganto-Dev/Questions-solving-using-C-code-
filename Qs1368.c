// Find the average of array elements

#include <stdio.h>

int main() {
    int arr[10], i, sum = 0;
    float average;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    average = (float)sum / 10;
    printf("Average = %.2f\n", average);

    return 0;
}
