// Convert inches to centimeters

#include <stdio.h>

int main() {
    float inches, cm;

    printf("Enter inches: ");
    scanf("%f", &inches);

    cm = inches * 2.54f;
    printf("%.2f inches = %.2f cm\n", inches, cm);

    return 0;
}
