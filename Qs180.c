// Find the missing number from 1 to n

#include <stdio.h>

int main() {
    int n, i, num, sum = 0, expected;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d numbers (one number is missing):\n", n - 1);
    for (i = 0; i < n - 1; i++) {
        scanf("%d", &num);
        sum += num;
    }

    expected = n * (n + 1) / 2;
    printf("Missing number = %d\n", expected - sum);

    return 0;
}
