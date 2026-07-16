#include<stdio.h>
#include<math.h>

int main() {
    int num, original, remainder, n = 0;
    float result = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Count digits
    while(original != 0) {
        original /= 10;
        n++;
    }

    original = num;

    // Calculate Armstrong sum
    while(original != 0) {
        remainder = original % 10;
        result += pow(remainder, n);
        original /= 10;
    }

    // Check condition
    if((int)result == num)
        printf("%d is an Armstrong number", num);
    else
        printf("%d is NOT an Armstrong number", num);

    return 0;
}
