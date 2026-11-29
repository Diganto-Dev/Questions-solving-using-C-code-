// Print the season for a month using an enum

#include <stdio.h>

enum Season { WINTER, SPRING, SUMMER, AUTUMN };

int main() {
    int month;
    enum Season season;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    if (month == 12 || month == 1 || month == 2) {
        season = WINTER;
    } else if (month >= 3 && month <= 5) {
        season = SPRING;
    } else if (month >= 6 && month <= 8) {
        season = SUMMER;
    } else if (month >= 9 && month <= 11) {
        season = AUTUMN;
    } else {
        printf("Invalid month\n");
        return 0;
    }

    switch (season) {
        case WINTER: printf("Winter\n"); break;
        case SPRING: printf("Spring\n"); break;
        case SUMMER: printf("Summer\n"); break;
        case AUTUMN: printf("Autumn\n"); break;
    }

    return 0;
}
