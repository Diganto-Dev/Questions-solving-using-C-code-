// Simple interest

#include <stdio.h>

int main() {
    float principal, rate, years, interest;

    printf("Enter principal: ");
    scanf("%f", &principal);
    printf("Enter rate: ");
    scanf("%f", &rate);
    printf("Enter years: ");
    scanf("%f", &years);

    interest = (principal * rate * years) / 100;
    printf("Simple interest = %.2f\n", interest);

    return 0;
}
