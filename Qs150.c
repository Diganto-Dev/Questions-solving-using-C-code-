// Find the sum of each column of a matrix

#include <stdio.h>

int main() {
    int matrix[3][3], i, j, sum;

    printf("Enter 9 numbers for a 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (j = 0; j < 3; j++) {
        sum = 0;
        for (i = 0; i < 3; i++) {
            sum += matrix[i][j];
        }
        printf("Sum of column %d = %d\n", j, sum);
    }

    return 0;
}
