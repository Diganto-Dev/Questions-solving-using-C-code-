// Total amount to pay after discount

#include <stdio.h>

int main() {
    float price, discount, total;

    printf("Enter price: ");
    scanf("%f", &price);
    printf("Enter discount percent: ");
    scanf("%f", &discount);

    total = price - (price * discount / 100);
    printf("Amount to pay = %.2f\n", total);

    return 0;
}
