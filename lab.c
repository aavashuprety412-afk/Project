#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    char address[100];
    char phone[20];
};

int main()
{
    struct Student s[100], temp;
    int n;

    FILE *fp;

    printf("Enter number of students: ");
    scanf("%d", &n);

    fp = fopen("students.dat", "wb");

    for(int i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Address: ");
        scanf("%s", s[i].address);

        printf("Phone: ");
        scanf("%s", s[i].phone);

        fwrite(&s[i], sizeof(struct Student), 1, fp);
    }

    fclose(fp);

    fp = fopen("students.dat", "rb");

    for(int i = 0; i < n; i++)
    {
        fread(&s[i], sizeof(struct Student), 1, fp);
    }

    fclose(fp);

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(strcmp(s[i].name, s[j].name) > 0)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nSorted Student Records:\n");

    for(int i = 0; i < n; i++)
    {
        printf("\nName: %s \nRoll: %d \nAddress:%s \nPhone:%s", s[i].name ,s[i].roll ,s[i].address, s[i].phone);

    }

    return 0;
}
