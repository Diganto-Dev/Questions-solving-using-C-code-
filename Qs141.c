// Count even and odd elements in an array

#include <stdio.h>

int main() {
    int arr[10], i, even = 0, odd = 0;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("Even elements = %d, Odd elements = %d\n", even, odd);

    return 0;
}
