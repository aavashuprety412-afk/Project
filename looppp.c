#include <stdio.h>

int main()
{
    int upperrange, lowerrange, p, q, sum = 0, i;

    printf("Enter the lowerrange: ");
    scanf("%d", &lowerrange);

    printf("Enter the upperrange: ");
    scanf("%d", &upperrange);

    printf("Enter the number p (must be divisible): ");
    scanf("%d", &p);

    printf("Enter the number q (must not be divisible): ");
    scanf("%d", &q);


    if (lowerrange % 2 == 0)
        lowerrange++;

    do
    {
        if (lowerrange % p == 0 && lowerrange  % q != 0)
        {
            sum += lowerrange;
        }

        lowerrange+=2;
        while(lowerrange<=upperrange);
    }

    printf(
        "The sum of all odd numbers divisible by %d and not divisible by %d in the given range is: %d",
        p, q, sum
    );

    return 0;
}

