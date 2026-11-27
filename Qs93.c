// Convert kilometers to miles

#include <stdio.h>

int main() {
    float km, miles;

    printf("Enter kilometers: ");
    scanf("%f", &km);

    miles = km / 1.609f;
    printf("%.2f km = %.2f miles\n", km, miles);

    return 0;
}
