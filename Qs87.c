// Compound interest

#include <stdio.h>

int main() {
    float principal, rate, amount = 0;
    int years, i;

    printf("Enter principal: ");
    scanf("%f", &principal);
    printf("Enter rate: ");
    scanf("%f", &rate);
    printf("Enter years: ");
    scanf("%d", &years);

    amount = principal;
    for (i = 1; i <= years; i++) {
        amount = amount + (amount * rate / 100);
    }

    printf("Compound interest = %.2f\n", amount - principal);

    return 0;
}
