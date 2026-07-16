#include <stdio.h>

int main() {
    int i, start, end, P, Q, sum = 0;

    printf("Enter range: ");
    scanf("%d %d", &start, &end);

    printf("Enter P and Q: ");
    scanf("%d %d", &P, &Q);

    for (i = start; i <= end; i++) {
        if (i % 2 != 0 && i % P == 0 && i % Q != 0)
            sum += i;
    }

    printf("Sum = %d", sum);
    return 0;
}
