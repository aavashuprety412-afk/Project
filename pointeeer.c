#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

void display(struct student *s, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d details:\n", i + 1);
        printf("Roll: %d\n", (s + i)->roll);
        printf("Name: %s\n", (s + i)->name);
        printf("Marks: %.2f\n", (s + i)->marks);
    }
}

int main()
{
    int n, i;
    struct student s[100];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

    display(s, n);

    return 0;
}
