#include <stdio.h>

int main() {
    float m, KE, PE;
    int v, h;
    float g = 9.8;

    printf("Enter mass of the object (in kg): ");
    scanf("%f", &m);

    printf("Enter velocity of the object (in m/s): ");
    scanf("%d", &v);

    printf("Enter height of the object (in m): ");
    scanf("%d", &h);

    /* Type conversion is used to get accurate result */
    KE = 0.5 * m * (float)(v * v);
    PE = m * g * (float)h;

    printf("\nKinetic Energy = %.2f Joules", KE);
    printf("\nPotential Energy = %.2f Joules", PE);

    return 0;
}
