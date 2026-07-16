#include <stdio.h>

int fibonacci(int n)
{
    if(n == 1)
        return 0;
    else if(n == 2)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int n, term;

    printf("Enter n: ");
    scanf("%d", &n);

    term = fibonacci(n);

    printf("Fibonacci term = %d\n", term);

    if(term % 2 == 0)
        printf("The term is Even");
    else
        printf("The term is Odd");

    return 0;
}
