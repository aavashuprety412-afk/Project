#include <stdio.h>
#include <math.h>

int main() {
    int num, original, remainder;
    int digits;
    double sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Special case for 0
    if (num == 0)
        digits = 1;
    else
        digits = log10(num) + 1;

    // Armstrong calculation
    while (num != 0) {
        remainder = num % 10;
        sum += pow(remainder, digits);
        num /= 10;
    }

    if ((int)sum == original)
        printf("%d is an Armstrong number");
    else
        printf("%d is not an Armstrong number");

    return 0;
}
