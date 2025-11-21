#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017 \n");
    
    int n;
    printf("Enter the size of the square matrix (n x n): ");
    scanf("%d", &n);

    int matrix[n][n];
    int mainDiagonalSum = 0, secondaryDiagonalSum = 0;

    // Input matrix elements
    printf("Enter elements of the matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate sums
    for(int i = 0; i < n; i++) {
        mainDiagonalSum += matrix[i][i];               // Main diagonal: row == col
        secondaryDiagonalSum += matrix[i][n - 1 - i];   // Secondary diagonal: row + col == n - 1
    }

    // Display results
    printf("Sum of main diagonal elements: %d\n", mainDiagonalSum);
    printf("Sum of secondary diagonal elements: %d\n", secondaryDiagonalSum);

    return 0;
}