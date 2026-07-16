#include <stdio.h>

int main() {
    int rows = 5;

    for (int i = 1; i <= rows; i++) {
        // Print spaces for alignment
        for (int j = 1; j <= rows - i; j++) {
            printf("  ");  // Two spaces to maintain proper spacing
        }

        // Print stars
        for (int k = 1; k <= i; k++) {
            printf("* ");
        }

        // Move to next line
        printf("\n");
    }

    return 0;
}
