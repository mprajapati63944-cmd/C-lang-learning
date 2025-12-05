#include <stdio.h>

int main() {
    int mat1[3][3] = { {1,2,3}, {4,5,6}, {7,8,9} };
    int mat2[3][3] = { {9,8,7}, {6,5,4}, {3,2,1} };
    int prod[3][3] = {0};
    int i, j, k;

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            for(k = 0; k < 3; k++) {
                prod[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    printf("Product of matrices:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%d ", prod[i][j]);
        printf("\n");
    }

    return 0;
}
