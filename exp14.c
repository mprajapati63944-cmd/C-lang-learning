#include <stdio.h>

int main() {
    int arr[3][3];
    int i, j;

    // Taking input
    printf("Enter elements of 3x3 array:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Printing array
    printf("\n3x3 Array is:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
