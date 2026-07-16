#include <stdio.h>

int main()
{
    int i, j;

    for (i = 0; i < 5; i++)
    {
        /* Print spaces */
        for (j = 0; j < 4 - i; j++)
        {
            printf(" ");
        }

        /* Print stars */
        for (j = 0; j <= i; j++)
        {
            printf("*");
        }

        /* Move to next line */
        printf("\n");
    }

    return 0;
}
