//  Search element in 2D array
#include <stdio.h>

int main() {
    int arr[3][3], target, i, j, found = 0;

    printf("Enter 3x3 Matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &arr[i][j]);

    printf("Enter element to search: ");
    scanf("%d", &target);

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(arr[i][j] == target) {
                printf("Found at position [%d][%d]\n", i, j);
                found = 1;
            }
        }
    }
    if(!found) printf("Not found!\n");
    return 0;
}
