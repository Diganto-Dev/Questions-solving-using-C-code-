// Find area of a rectangle using a structure

#include <stdio.h>

struct Rectangle {
    float length;
    float width;
};

int main() {
    struct Rectangle r;

    printf("Enter length: ");
    scanf("%f", &r.length);
    printf("Enter width: ");
    scanf("%f", &r.width);

    printf("Area = %.2f\n", r.length * r.width);

    return 0;
}
