//  Print upper triangular matrix
#include <stdio.h>

int main() {
    int arr[3][3], i, j;

    printf("Enter 3x3 Matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &arr[i][j]);

    printf("Upper Triangle (elements above diagonal):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(j >= i)
                printf("%d ", arr[i][j]);
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
