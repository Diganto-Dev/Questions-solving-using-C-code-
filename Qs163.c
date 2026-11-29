// Count digits of a number using recursion

#include <stdio.h>

int countDigits(int n) {
    if (n / 10 == 0) {
        return 1;
    }
    return 1 + countDigits(n / 10);
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Digits = %d\n", countDigits(num));

    return 0;
}
