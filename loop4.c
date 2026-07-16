#include <stdio.h>

int main() {
    int i, n, x, count = 0;
    float sum = 0;

    printf("Enter total numbers: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        scanf("%d", &x);
        if (x < 0)
            continue;

        sum += x;
        count++;
    }

    printf("Sum = %.2f", sum);
    printf("\nAverage = %.2f", sum / count);

    return 0;
}

