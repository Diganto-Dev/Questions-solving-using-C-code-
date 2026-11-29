// Demonstrate left shift and right shift operators

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("%d << 1 = %d\n", num, num << 1);
    printf("%d >> 1 = %d\n", num, num >> 1);

    return 0;
}
