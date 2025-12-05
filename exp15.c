#include <stdio.h>

int main() {
    int arr[30];
    int i;

    // Store numbers 101 to 130 in array
    for(i = 0; i < 30; i++) {
        arr[i] = 101 + i;
    }

    // Print the array
    printf("Numbers from 101 to 130:\n");
    for(i = 0; i < 30; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
