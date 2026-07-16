#include <stdio.h>

int main()
{
    int lower_range, upper_range, p, q, sum = 0, i;

    printf("Enter the lower range: ");
    scanf("%d", &lower_range);

    printf("Enter the upper range: ");
    scanf("%d", &upper_range);

    printf("Enter the number p (must be divisible): ");
    scanf("%d", &p);

    printf("Enter the number q (must not be divisible): ");
    scanf("%d", &q);

    /* Start from an odd number */
    if (lower_range % 2 == 0)
        lower_range++;

    i = lower_range;

    do
    {
        if (i % p == 0 && i % q != 0)
        {
            sum += i;
        }
        i += 2;   // move to next odd number
    }
    while (i <= upper_range);

    printf(
        "The sum of all odd numbers divisible by %d and not divisible by %d in the given range is: %d",
        p, q, sum
    );

    return 0;
}


