#include<stdio.h>
#include<math.h>
int main() {
    int arr[4][4];
    int i, j, min;

    printf("\n=== PROGRAM 2: Matrix Min Replacement ===\n");
    printf("Enter elements of 4x4 matrix:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Find minimum value
    min = arr[0][0];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (arr[i][j] < min) {
                min = arr[i][j];
            }
        }
    }

    printf("\nMinimum value: %d\n", min);

    // Replace based on condition
    for (i = 0; i < 4; i++) {
        if (arr[i][i] % 2 != 0) {  // If principal diagonal element is odd
            arr[i][i] = min;
        } else {  // If even, replace secondary diagonal
            arr[i][3-i] = min;
        }
    }

    printf("\nUpdated Matrix:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
}

