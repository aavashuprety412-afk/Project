#include <stdio.h>

int main()
{
    int num, count = 0, n, i;
    float sum = 0, avg;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter the numbers:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);

        if (num < 0)
            continue;

        sum += num;
        count++;
    }

    if (count > 0)
    {
        avg = sum / count;
        printf("Sum = %.2f\n", sum);
        printf("Average = %.2f\n", avg);
    }
    else
    {
        printf("No valid positive numbers entered.\n");
    }

    return 0;
}
