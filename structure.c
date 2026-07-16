#include <stdio.h>
#include <string.h>

struct Employee {
    char name[50];
    float salary;
};

void sortEmployees(struct Employee e[], int n) {
    struct Employee temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (e[i].salary > e[j].salary) {
                temp = e[i];
                e[i] = e[j];
                e[j] = temp;
            }
        }
    }
}

int main() {
    int n;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee e[n];

    for (int i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", e[i].name);
        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    sortEmployees(e, n);

    printf("\n--- Employees Sorted by Salary (Ascending) ---\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s, Salary: %.2f\n", e[i].name, e[i].salary);
    }

    return 0;
}
