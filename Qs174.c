// See the difference between integer and float division

#include <stdio.h>

int main() {
    int a = 7, b = 2;

    printf("Integer division: %d / %d = %d\n", a, b, a / b);
    printf("Float division: %d / %d = %.2f\n", a, b, (float)a / b);

    return 0;
}
