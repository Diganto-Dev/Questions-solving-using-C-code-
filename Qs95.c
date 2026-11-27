// Find profit or loss percentage

#include <stdio.h>

int main() {
    float cost, selling, amount, percent;

    printf("Enter cost price: ");
    scanf("%f", &cost);
    printf("Enter selling price: ");
    scanf("%f", &selling);

    if (selling > cost) {
        amount = selling - cost;
        percent = (amount / cost) * 100;
        printf("Profit = %.2f (%.2f%%)\n", amount, percent);
    } else {
        amount = cost - selling;
        percent = (amount / cost) * 100;
        printf("Loss = %.2f (%.2f%%)\n", amount, percent);
    }

    return 0;
}
