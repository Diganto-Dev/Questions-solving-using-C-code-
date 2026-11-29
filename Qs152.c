// Count even numbers in a matrix

#include <stdio.h>

int main() {
    int matrix[3][3], i, j, count = 0;

    printf("Enter 9 numbers for a 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] % 2 == 0) {
                count++;
            }
        }
    }

    printf("Even numbers = %d\n", count);

    return 0;
}
