// Circumference of a circle

#include <stdio.h>

int main() {
    float radius, circumference;

    printf("Enter radius: ");
    scanf("%f", &radius);

    circumference = 2 * 3.14159f * radius;
    printf("Circumference = %.2f\n", circumference);

    return 0;
}
