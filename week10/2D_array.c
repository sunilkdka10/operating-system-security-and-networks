#include <stdio.h>

int main(void) {
    // Create a 2D matrix with 2 rows and 3 columns
    int matrix[2][3] = {
        {101, 102, 103}, // Row 0
        {201, 202, 203}  // Row 1
    };

    // Read element at Row 1, Column 1 -> 202
    int val = matrix[1][1];
    printf("The value at matrix[1][1] is: %d\n", val);

    // Modify element at Row 0, Column 2 -> 999
    matrix[0][2] = 999;
    printf("The new value at matrix[0][2] is: %d\n\n", matrix[0][2]);

    // Print all elements in row-major order
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("matrix[%d][%d] = %d  ", i, j, matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
