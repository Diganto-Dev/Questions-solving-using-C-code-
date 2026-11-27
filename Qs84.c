// Volume of a cube

#include <stdio.h>

int main() {
    float side, volume;

    printf("Enter side: ");
    scanf("%f", &side);

    volume = side * side * side;
    printf("Volume = %.2f\n", volume);

    return 0;
}
