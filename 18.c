// 18_sum_2d_array.c
#include <stdio.h>

int main() {
    int arr[2][2] = {{1, 2}, {3, 4}};
    int i, j, sum = 0;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum += arr[i][j];
        }
    }

    printf("Sum of all elements in the 2x2 matrix is: %d\n", sum);
    return 0;
}