// Sum and average of n numbers

#include <stdio.h>

int main() {
    int n, i, num, sum = 0;
    float average;

    printf("How many numbers? ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Number %d: ", i);
        scanf("%d", &num);
        sum += num;
    }

    average = (float)sum / n;
    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
