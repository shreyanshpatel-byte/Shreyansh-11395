// 6_swap.c
#include <stdio.h>

int main() {
    int a, b, temp;
    printf("Enter value for a: ");
    scanf("%d", &a);
    printf("Enter value for b: ");
    scanf("%d", &b);

    // Swapping logic
    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n a = %d\n b = %d\n", a, b);
    return 0;
}