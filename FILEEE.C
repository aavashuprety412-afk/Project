#include <stdio.h>

struct student {
    char name[50], address[100];
    int roll;
    float marks;
};

int main() {
    FILE *fp;
    struct student s[10];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    fp = fopen("student.txt", "wb");

    for (i = 0; i < n; i++) {
        printf("\nEnter Name, Roll, Marks, Address:\n");
        scanf("%s %d %f %[^\n]", s[i].name, &s[i].roll, &s[i].marks, s[i].address);
    }

    fwrite(s, sizeof(struct student), n, fp);
    fclose(fp);

    // Reading using fread()
    fp = fopen("student.txt", "rb");
    fread(s, sizeof(struct student), n, fp);

    printf("\nStudent Details:\n");
    for (i = 0; i < n; i++) {
        printf("\nName: %s\nRoll: %d\nMarks: %.2f\nAddress: %s\n",
                s[i].name, s[i].roll, s[i].marks, s[i].address);
    }

    fclose(fp);
    return 0;
}

