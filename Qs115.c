// Print all multiples of 3 up to n

#include <stdio.h>

int main() {
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 3; i <= n; i += 3) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
