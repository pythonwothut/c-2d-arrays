//  Transpose a 3x3 matrix
#include <stdio.h>

int main() {
    int arr[3][3], trans[3][3], i, j;

    printf("Enter 3x3 Matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &arr[i][j]);

    // Transpose: swap [i][j] with [j][i]
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            trans[j][i] = arr[i][j];

    printf("Transpose:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%d ", trans[i][j]);
        printf("\n");
    }
    return 0;
}
