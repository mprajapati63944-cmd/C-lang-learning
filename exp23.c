#include <stdio.h>

int main() {
    int mat1[3][3] = { {9,8,7}, {6,5,4}, {3,2,1} };
    int mat2[3][3] = { {1,2,3}, {4,5,6}, {7,8,9} };
    int diff[3][3];
    int i, j;

    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            diff[i][j] = mat1[i][j] - mat2[i][j];

    printf("Difference of matrices:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%d ", diff[i][j]);
        printf("\n");
    }

    return 0;
}
