#include <stdio.h>

int main() {
    int a = 3, b = 17;
    char ch = 'C';
    float x = 3.14;

    printf("%%f\n\n");          // prints %f
    printf("%8d\n", a);         // integer with width
    printf("%3c\n", ch);        // character with width
    printf("%.2f\n", x);        // float with 2 decimal places
    printf("%.2f%8d\n", x, b);  // float and integer with spacing

    return 0;
}
