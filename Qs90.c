// Convert minutes into hours and minutes

#include <stdio.h>

int main() {
    int total, hours, minutes;

    printf("Enter minutes: ");
    scanf("%d", &total);

    hours = total / 60;
    minutes = total % 60;

    printf("%d minutes = %d hour(s) and %d minute(s)\n", total, hours, minutes);

    return 0;
}
