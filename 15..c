// 15_linear_search.c
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int key, i, found = 0;
    int n = 5; // Size of array

    printf("Enter number to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("%d found at index %d.\n", key, i);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("%d not found in array.\n", key);

    return 0;
}