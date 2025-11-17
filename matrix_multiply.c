//  Multiply two 3x3 matrices
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], mul[3][3], i, j, k;

    printf("Enter 3x3 Matrix A:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    printf("Enter 3x3 Matrix B:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    // Multiply: 3 nested loops
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            mul[i][j] = 0;
            for(k = 0; k < 3; k++)
                mul[i][j] += a[i][k] * b[k][j];
        }
    }

    printf("Product:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%d ", mul[i][j]);
        printf("\n");
    }
    return 0;
}
