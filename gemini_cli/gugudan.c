#include <stdio.h>

int main() {
    // Loop from 2 to 9 for each table
    for (int i = 2; i <= 9; i++) {
        printf("--- %d Dan ---\n", i);
        // Loop from 1 to 9 for each multiplier
        for (int j = 1; j <= 9; j++) {
            printf("%d x %d = %2d\n", i, j, i * j);
        }
        printf("\n"); // New line between tables
    }
    return 0;
}
