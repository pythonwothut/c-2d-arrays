// Sort each row 
#include <stdio.h>

int main() {
    int arr[3][3], i, j, k, temp;

    printf("Enter 3x3 Matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &arr[i][j]);

    // Sort each row (bubble sort)
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            for(k = 0; k < 3-j-1; k++) {
                if(arr[i][k] > arr[i][k+1]) {
                    temp = arr[i][k];
                    arr[i][k] = arr[i][k+1];
                    arr[i][k+1] = temp;
                }
            }
        }
    }

    printf("After sorting each row:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }
    return 0;
}