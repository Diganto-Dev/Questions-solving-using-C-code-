// Reverse a number using recursion

#include <stdio.h>

int reverseNumber(int n, int reversed) {
    if (n == 0) {
        return reversed;
    }
    return reverseNumber(n / 10, reversed * 10 + n % 10);
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Reversed number = %d\n", reverseNumber(num, 0));

    return 0;
}
