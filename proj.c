#include<stdio.h>
#include<string.h>
#include<math.h>
#include<stdlib.h>

int create();
int read();
int update();
int delet();
int search();
int sort();
int dall();
int loadFromFile();
int saveToFile();

struct marks
{
    int phy;
    int maths;
    int cpro;
    int edrg;
    int fee;
};

struct student
{
    char name[50];
    char email[50];
    char ph_no[15];
    struct marks m;
} s[100];

int i, j, totalStudents = 0;
FILE *fptr;

int main()
{
    int n;
    printf("============================\n");
    printf("  STUDENT MANAGEMENT SYSTEM \n");
    printf("============================\n");
    printf("[1] Create students detail\n");
    printf("[2] Read students detail\n");
    printf("[3] Update students detail\n");
    printf("[4] Delete students detail\n");
    printf("[5] Search students detail\n");
    printf("[6] Sort students detail\n");
    printf("[7] Delete all\n");
    printf("[0] Exit the program\n");
    printf("============================\n\n");

    do {
        printf("Enter your choice: ");
        scanf("%d", &n);
        switch (n)
        {
        case 1: create();  break;
        case 2: read();    break;
        case 3: update();  break;
        case 4: delet();   break;
        case 5: search();  break;
        case 6: sort();    break;
        case 7: dall();    break;
        case 0: printf("Exiting program. Goodbye!\n"); break;
        default: printf("Invalid choice! Please try again.\n");
        }
    } while (n != 0);

    return 0;
}

/* ───── Save all students to file ───── */
int saveToFile()
{
    fptr = fopen("student.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return -1;
    }
    fprintf(fptr, "%d\n", totalStudents);
    for (i = 0; i < totalStudents; i++)
    {
        fprintf(fptr,
            "Name: %s\n"
            "Email: %s\n"
            "Phone: %s\n"
            "Physics: %d\n"
            "Maths: %d\n"
            "CProgramming: %d\n"
            "Electrical: %d\n"
            "Drawing: %d\n"
            "---\n",
            s[i].name, s[i].email, s[i].ph_no,
            s[i].m.phy, s[i].m.maths, s[i].m.cpro,
            s[i].m.fee, s[i].m.edrg);
    }
    fclose(fptr);
    return 0;
}

/* ───── Load all students from file ───── */
int loadFromFile()
{
    fptr = fopen("student.txt", "r");
    if (fptr == NULL) {
        totalStudents = 0;
        return -1;
    }
    fscanf(fptr, "%d\n", &totalStudents);
    for (i = 0; i < totalStudents; i++)
    {
        fscanf(fptr,
            "Name: %49s\n"
            "Email: %49s\n"
            "Phone: %14s\n"
            "Physics: %d\n"
            "Maths: %d\n"
            "CProgramming: %d\n"
            "Electrical: %d\n"
            "Drawing: %d\n"
            "---\n",
            s[i].name, s[i].email, s[i].ph_no,
            &s[i].m.phy, &s[i].m.maths, &s[i].m.cpro,
            &s[i].m.fee, &s[i].m.edrg);
    }
    fclose(fptr);
    return 0;
}

/* ───── Print a single student ───── */
void printStudent(int idx)
{
    int total = s[idx].m.phy + s[idx].m.maths + s[idx].m.cpro
              + s[idx].m.fee + s[idx].m.edrg;
    float percent = total / 5.0f;

    printf("\n----- Student %d -----\n", idx + 1);
    printf("Name         : %s\n", s[idx].name);
    printf("Email        : %s\n", s[idx].email);
    printf("Phone        : %s\n", s[idx].ph_no);
    printf("Physics      : %d\n", s[idx].m.phy);
    printf("Maths        : %d\n", s[idx].m.maths);
    printf("C Programming: %d\n", s[idx].m.cpro);
    printf("Electrical   : %d\n", s[idx].m.fee);
    printf("Drawing      : %d\n", s[idx].m.edrg);
    printf("Total        : %d / 500\n", total);
    printf("Percentage   : %.2f%%\n", percent);
    printf("Grade        : %s\n",
           percent >= 90 ? "A+" :
           percent >= 80 ? "A"  :
           percent >= 70 ? "B"  :
           percent >= 60 ? "C"  :
           percent >= 50 ? "D"  : "F (Fail)");
}

/* ───── 1. CREATE ───── */
int create()
{
    loadFromFile();
    int num;
    printf("\nHow many students to add: ");
    scanf("%d", &num);

    for (i = totalStudents; i < totalStudents + num; i++)
    {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Enter name        : "); scanf("%49s", s[i].name);
        printf("Enter email       : "); scanf("%49s", s[i].email);
        printf("Enter phone number: "); scanf("%14s", s[i].ph_no);
        printf("Physics marks     : "); scanf("%d", &s[i].m.phy);
        printf("Maths marks       : "); scanf("%d", &s[i].m.maths);
        printf("C Programming     : "); scanf("%d", &s[i].m.cpro);
        printf("Electrical marks  : "); scanf("%d", &s[i].m.fee);
        printf("Drawing marks     : "); scanf("%d", &s[i].m.edrg);
    }
    totalStudents += num;
    saveToFile();
    printf("\n%d student(s) added successfully! Total: %d\n", num, totalStudents);
    return 0;
}

/* ───── 2. READ ───── */
int read()
{
    loadFromFile();
    if (totalStudents == 0) {
        printf("\nNo student records found.\n");
        return 0;
    }
    printf("\n===== All Student Records (%d total) =====", totalStudents);
    for (i = 0; i < totalStudents; i++)
        printStudent(i);
    printf("\n==========================================\n");
    return 0;
}

/* ───── 3. UPDATE ───── */
int update()
{
    loadFromFile();
    if (totalStudents == 0) {
        printf("\nNo records to update.\n");
        return 0;
    }

    char searchName[50];
    printf("\nEnter student name to update: ");
    scanf("%49s", searchName);

    int found = -1;
    for (i = 0; i < totalStudents; i++) {
        if (strcasecmp(s[i].name, searchName) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Student '%s' not found.\n", searchName);
        return 0;
    }

    printf("\nCurrent details:");
    printStudent(found);

    printf("\nWhat to update?\n");
    printf("[1] Email\n[2] Phone\n[3] All Marks\n[4] Single Mark\n");
    printf("Choice: ");
    int choice;
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("New email: ");
        scanf("%49s", s[found].email);
        break;
    case 2:
        printf("New phone: ");
        scanf("%14s", s[found].ph_no);
        break;
    case 3:
        printf("Physics   : "); scanf("%d", &s[found].m.phy);
        printf("Maths     : "); scanf("%d", &s[found].m.maths);
        printf("C Prog    : "); scanf("%d", &s[found].m.cpro);
        printf("Electrical: "); scanf("%d", &s[found].m.fee);
        printf("Drawing   : "); scanf("%d", &s[found].m.edrg);
        break;
    case 4:
        printf("[1]Physics [2]Maths [3]C Prog [4]Electrical [5]Drawing\n");
        printf("Which subject: ");
        int sub; scanf("%d", &sub);
        printf("New marks: ");
        switch(sub) {
            case 1: scanf("%d", &s[found].m.phy);   break;
            case 2: scanf("%d", &s[found].m.maths);  break;
            case 3: scanf("%d", &s[found].m.cpro);   break;
            case 4: scanf("%d", &s[found].m.fee);    break;
            case 5: scanf("%d", &s[found].m.edrg);   break;
            default: printf("Invalid subject.\n"); return 0;
        }
        break;
    default:
        printf("Invalid choice.\n");
        return 0;
    }

    saveToFile();
    printf("Student '%s' updated successfully!\n", s[found].name);
    return 0;
}

/* ───── 4. DELETE ONE ───── */
int delet()
{
    loadFromFile();
    if (totalStudents == 0) {
        printf("\nNo records to delete.\n");
        return 0;
    }

    char searchName[50];
    printf("\nEnter student name to delete: ");
    scanf("%49s", searchName);

    int found = -1;
    for (i = 0; i < totalStudents; i++) {
        if (strcasecmp(s[i].name, searchName) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Student '%s' not found.\n", searchName);
        return 0;
    }

    printStudent(found);
    printf("\nConfirm delete? (y/n): ");
    char confirm;
    scanf(" %c", &confirm);
    if (confirm != 'y' && confirm != 'Y') {
        printf("Deletion cancelled.\n");
        return 0;
    }

    /* Shift records left to fill the gap */
    for (i = found; i < totalStudents - 1; i++)
        s[i] = s[i + 1];

    totalStudents--;
    saveToFile();
    printf("Student '%s' deleted successfully!\n", searchName);
    return 0;
}

/* ───── 5. SEARCH ───── */
int search()
{
    loadFromFile();
    if (totalStudents == 0) {
        printf("\nNo records to search.\n");
        return 0;
    }

    printf("\nSearch by:\n[1] Name\n[2] Email\n[3] Phone\nChoice: ");
    int choice;
    scanf("%d", &choice);

    char key[50];
    int matchCount = 0;

    switch (choice)
    {
    case 1:
        printf("Enter name: "); scanf("%49s", key);
        for (i = 0; i < totalStudents; i++)
            if (strcasecmp(s[i].name, key) == 0) { printStudent(i); matchCount++; }
        break;
    case 2:
        printf("Enter email: "); scanf("%49s", key);
        for (i = 0; i < totalStudents; i++)
            if (strcasecmp(s[i].email, key) == 0) { printStudent(i); matchCount++; }
        break;
    case 3:
        printf("Enter phone: "); scanf("%14s", key);
        for (i = 0; i < totalStudents; i++)
            if (strcmp(s[i].ph_no, key) == 0) { printStudent(i); matchCount++; }
        break;
    default:
        printf("Invalid choice.\n"); return 0;
    }

    if (matchCount == 0)
        printf("No matching student found.\n");
    else
        printf("\n%d match(es) found.\n", matchCount);

    return 0;
}

/* ───── 6. SORT ───── */
int sort()
{
    loadFromFile();
    if (totalStudents == 0) {
        printf("\nNo records to sort.\n");
        return 0;
    }

    printf("\nSort by:\n[1] Name (A-Z)\n[2] Total Marks (High→Low)\n[3] Total Marks (Low→High)\nChoice: ");
    int choice;
    scanf("%d", &choice);

    struct student temp;

    for (i = 0; i < totalStudents - 1; i++) {
        for (j = 0; j < totalStudents - i - 1; j++) {
            int swap = 0;
            int total_j  = s[j].m.phy   + s[j].m.maths   + s[j].m.cpro   + s[j].m.fee   + s[j].m.edrg;
            int total_j1 = s[j+1].m.phy + s[j+1].m.maths + s[j+1].m.cpro + s[j+1].m.fee + s[j+1].m.edrg;

            if      (choice == 1 && strcasecmp(s[j].name, s[j+1].name) > 0) swap = 1;
            else if (choice == 2 && total_j < total_j1)  swap = 1;
            else if (choice == 3 && total_j > total_j1)  swap = 1;

            if (swap) { temp = s[j]; s[j] = s[j+1]; s[j+1] = temp; }
        }
    }

    printf("\n===== Sorted Results =====");
    for (i = 0; i < totalStudents; i++)
        printStudent(i);

    saveToFile();
    printf("\nRecords sorted and saved.\n");
    return 0;
}

/* ───── 7. DELETE ALL ───── */
int dall()
{
    printf("\nAre you sure you want to delete ALL records? (y/n): ");
    char confirm;
    scanf(" %c", &confirm);
    if (confirm != 'y' && confirm != 'Y') {
        printf("Operation cancelled.\n");
        return 0;
    }

    fptr = fopen("student.txt", "w");
    if (fptr) {
        fprintf(fptr, "0\n");
        fclose(fptr);
    }
    totalStudents = 0;
    printf("All student records deleted successfully!\n");
    return 0;
}
