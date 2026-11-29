// Find the sum of all elements of a 3x3 matrix

#include <stdio.h>

int main() {
    int matrix[3][3], i, j, sum = 0;

    printf("Enter 9 numbers for a 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
            sum += matrix[i][j];
        }
    }

    printf("Total sum = %d\n", sum);

    return 0;
}
