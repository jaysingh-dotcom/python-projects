#include <stdio.h>

int main() {
    int arr1D[5] = {10, 20, 30, 40, 50};
    int base1D = (int)&arr1D[0];
    int i = 3; // index 3 element

    int address1D = base1D + (i * sizeof(int));
    printf("Address of element at index %d in 1D array: %d\n", i, address1D);

    int arr2D[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int base2D = (int)&arr2D[0][0];
    int rows = 3, cols = 3;
    int row = 1, col = 2;

    int address2D = base2D + ((row * cols) + col) * sizeof(int);
    printf("Address of element (%d,%d) in 2D array: %d\n", row, col, address2D);

    return 0;
}
