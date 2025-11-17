// Calculates Row-wise and Column-wise sum of a matrix

#include <stdio.h>

int main() {
    int arr[3][3], rowSum[3] = {0}, colSum[3] = {0};
    int i, j;

    // Input matrix
    printf("Enter 3x3 matrix elements:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);

            // Add to row sum and column sum simultaneously
            rowSum[i] += arr[i][j];
            colSum[j] += arr[i][j];
        }
    }

    // Display the matrix along with row sums
    printf("\nMatrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) 
            printf("%4d", arr[i][j]);
        printf("%4d", rowSum[i]);
        printf("\n");
    }

    // Display column sums
    for(j = 0; j < 3; j++) {
        printf("%4d", colSum[j]);
    }
    printf("\n");

    return 0;
}