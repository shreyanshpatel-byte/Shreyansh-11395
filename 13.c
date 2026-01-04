// 13_break_continue.c
#include <stdio.h>

int main() {
    int i;
    
    printf("Loop with continue (skips 3) and break (stops at 7):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; // Skip the rest of the loop body for i=3
        }
        if (i == 7) {
            break; // Exit the loop entirely when i=7
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}