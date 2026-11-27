// Area of a triangle

#include <stdio.h>

int main() {
    float base, height, area;

    printf("Enter base: ");
    scanf("%f", &base);
    printf("Enter height: ");
    scanf("%f", &height);

    area = (base * height) / 2;
    printf("Area = %.2f\n", area);

    return 0;
}
