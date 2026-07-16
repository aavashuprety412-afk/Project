#include <stdio.h>

int main() {
    int n, count = 0;
    float sum = 0;

    while (1) {
        printf("Enter number: ");
        scanf("%d", &n);

        if (n < 0)
            break;

        sum += n;
        count++;
    }

    printf("Sum = %.2f", sum);
    printf("\nAverage = %.2f", sum / count);

    return 0;
}

