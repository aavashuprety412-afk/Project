#include <stdio.h>
#include <math.h>

int isArmstrong(int num) {
    if (num == 0) return 1;

    int temp = num, digits = 0, sum = 0, rem;

    while (temp != 0) {
        temp /= 10;
        digits++;
    }

    temp = num;
    while (temp != 0) {
        rem = temp % 10;
        sum += (int)pow(rem, digits);
        temp /= 10;
    }

    return (sum == num);
}

int main() {
    int n, i, j;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    int a[n][n], pSum = 0, sSum = 0;

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < n; i++) {
        pSum += a[i][i];
        sSum += a[i][n - 1 - i];
    }

    int total = pSum + sSum;
    if (n % 2 == 1)
        total -= a[n / 2][n / 2];

    printf("Total diagonal sum = %d\n", total);

    if (isArmstrong(total))
        printf("Armstrong Number\n");
    else
        printf("Not an Armstrong Number\n");

    return 0;
}
