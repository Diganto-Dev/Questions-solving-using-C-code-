// Count even and odd numbers from 1 to n

#include <stdio.h>

int main() {
    int n, i, even = 0, odd = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("Even = %d, Odd = %d\n", even, odd);

    return 0;
}
