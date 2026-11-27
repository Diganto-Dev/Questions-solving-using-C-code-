// Convert days into years, weeks and days

#include <stdio.h>

int main() {
    int days, years, weeks, remaining;

    printf("Enter days: ");
    scanf("%d", &days);

    years = days / 365;
    remaining = days % 365;
    weeks = remaining / 7;
    remaining = remaining % 7;

    printf("%d days = %d year(s), %d week(s), %d day(s)\n",
           days, years, weeks, remaining);

    return 0;
}
