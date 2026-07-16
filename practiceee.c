#include<stdio.h>
#include<string.h>
#include<math.h>


int create();
int read();
int update();
// int delet();
// int search();
// int sort();
// int dall();


struct marks
{
    int phy;
    int maths;
    int cpro;
    int edrg;
    int fee;
}m[100];
struct student
{
    char name[50];
    char email[50];
    double ph_no;
    struct marks m;
}s[100];


int i,j;
FILE *fptr;


int main()
{
    int n;
    printf("----------------------------\n");
    printf("----------------------------\n");
    printf("\n");
    printf("Student management system:\n");
    printf("\n");
    printf("[1] Create students detail\n");
    printf("[2] Read students detail\n");
    printf("[3] Update students detail\n");
    printf("[4] Delete students detail\n");
    printf("[5] Search students detail\n");
    printf("[6] Sort students detail\n");
    printf("[7] Delete all\n");
    printf("[0] Exist the program\n");
    printf("\n");
    printf("----------------------------\n");
    printf("----------------------------\n");
    printf("\n");
    abc:
    printf("Enter your choice:");
    scanf("%d",&n);
    switch (n)
    {
    case 1:
        create();
        break;
    case 2:
        read();
        break;
    case 3:
        update();
        break;
    case 4:
        // delet();
        break;
    case 5:
        // search();
        break;
    case 6:
        // sort();
        break;
    case 7:
        // dall();
        break;
    }
    while(n!=0)
    {
        goto abc;
    }
    printf("\n");
}


int create()
{
    fptr=fopen("student.txt","w");
    int num;
    printf("How many student detail to write:");
    scanf("%d",&num);
    for(i=0;i<num;i++)
    {
        printf("Enter student name:");
        scanf("%s",s[i].name);
        printf("Enter student email:");
        scanf("%s",s[i].email);
        printf("Enter student Phone number:");
        scanf("%lf",&s[i].ph_no);
        printf("Enter student marks in physics:");
        scanf("%d",&s[i].m.phy);
        printf("Enter student marks in maths:");
        scanf("%d",&s[i].m.maths);
        printf("Enter student marks in C Programming:");
        scanf("%d",&s[i].m.cpro);
        printf("Enter student marks in Electrical and elctronics:");
        scanf("%d",&s[i].m.fee);
        printf("Enter student marks in Engineering drawing:");
        scanf("%d",&s[i].m.edrg);
        printf("\n");
    }
    for(i=0;i<num;i++)
    {
    fprintf(fptr,
    "Name: %s\n"
    "Email: %s\n"
    "Phone number: %lf\n"
    "Marks in Physics: %d\n"
    "Marks in Mathematics: %d\n"
    "Marks in Programming: %d\n"
    "Marks in Electrical and Electronics: %d\n"
    "Marks in drawing: %d\n",
    s[i].name, s[i].email, s[i].ph_no, s[i].m.phy, s[i].m.maths, s[i].m.cpro, s[i].m.fee, s[i].m.edrg);
    printf("\n");
    }
    fclose(fptr);
    printf("Student detail return sucessfully\n");
    printf("\n");
    return 0;
}


int read()
{
    int read;
    fptr=fopen("student.txt","r");
    while ((read = fgetc(fptr)) != EOF) {
        putchar(read);
    }
    fclose(fptr);
    return 0;
}


int update()
{


}




