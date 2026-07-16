#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct marks {
    int phy, maths, cpro, fee, edrg;
    int total;
    float per;
};

struct student {
    int s_id;
    char name[50];
    char email[50];
    char ph_no[15];
    struct marks m;
};

void create();
void read();
void search();
void update();
void delete_rec();
void sort();
void pass_fail();
void dall();

int main() {
    int choice;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Create\n2. Read\n3. Update\n4. Delete\n5. Search\n6. Sort\n7. Pass/Fail\n8. Delete All\n0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: create(); break;
            case 2: read(); break;
            case 3: update(); break;
            case 4: delete_rec(); break;
            case 5: search(); break;
            case 6: sort(); break;
            case 7: pass_fail(); break;
            case 8: dall(); break;
        }
    } while(choice != 0);

    return 0;
}

// CREATE
void create() {
    FILE *fp = fopen("student.bin", "a");
    struct student s;
    int n;

    printf("How many students: ");
    scanf("%d", &n);

    for(int i=0; i<n; i++) {
        printf("ID Name Email Phone: ");
        scanf("%d %s %s %s", &s.s_id, s.name, s.email, s.ph_no);

        printf("Enter 5 subject marks: ");
        scanf("%d %d %d %d %d",
              &s.m.phy, &s.m.maths, &s.m.cpro, &s.m.fee, &s.m.edrg);

        s.m.total = s.m.phy + s.m.maths + s.m.cpro + s.m.fee + s.m.edrg;
        s.m.per = s.m.total / 5.0;

        fprintf(fp,"%d %s %s %s %d %d %d %d %d %d %.2f\n",
                s.s_id, s.name, s.email, s.ph_no,
                s.m.phy, s.m.maths, s.m.cpro, s.m.fee, s.m.edrg,
                s.m.total, s.m.per);
    }
    fclose(fp);
}

// READ
void read() {
    FILE *fp = fopen("student.bin", "r");
    struct student s;

    printf("\nID Name Total Percentage\n");

    while(fscanf(fp,"%d %s %s %s %d %d %d %d %d %d %f",
          &s.s_id, s.name, s.email, s.ph_no,
          &s.m.phy, &s.m.maths, &s.m.cpro, &s.m.fee, &s.m.edrg,
          &s.m.total, &s.m.per) != EOF) {

        printf("%d %s %d %.2f\n", s.s_id, s.name, s.m.total, s.m.per);
    }
    fclose(fp);
}

// SEARCH
void search() {
    FILE *fp = fopen("student.bin", "r");
    struct student s;
    int id, found = 0;

    printf("Enter ID: ");
    scanf("%d", &id);

    while(fscanf(fp,"%d %s %s %s %d %d %d %d %d %d %f",
          &s.s_id, s.name, s.email, s.ph_no,
          &s.m.phy, &s.m.maths, &s.m.cpro, &s.m.fee, &s.m.edrg,
          &s.m.total, &s.m.per) != EOF) {

        if(s.s_id == id) {
            printf("Found: %s %.2f\n", s.name, s.m.per);
            found = 1;
        }
    }
    if(!found) printf("Not found\n");

    fclose(fp);
}

// UPDATE
void update() {
    FILE *fp = fopen("student.bin", "r");
    struct student s[100];
    int count = 0, id, found = 0;

    printf("Enter ID to update: ");
    scanf("%d", &id);

    while(fscanf(fp,"%d %s %s %s %d %d %d %d %d %d %f",
          &s[count].s_id, s[count].name, s[count].email, s[count].ph_no,
          &s[count].m.phy, &s[count].m.maths, &s[count].m.cpro,
          &s[count].m.fee, &s[count].m.edrg,
          &s[count].m.total, &s[count].m.per) != EOF) {
        count++;
    }
    fclose(fp);

    for(int i=0;i<count;i++) {
        if(s[i].s_id == id) {
            printf("New Name: ");
            scanf("%s", s[i].name);

            printf("New Marks: ");
            scanf("%d %d %d %d %d",
                  &s[i].m.phy, &s[i].m.maths, &s[i].m.cpro,
                  &s[i].m.fee, &s[i].m.edrg);

            s[i].m.total = s[i].m.phy + s[i].m.maths + s[i].m.cpro + s[i].m.fee + s[i].m.edrg;
            s[i].m.per = s[i].m.total / 5.0;

            found = 1;
        }
    }

    fp = fopen("student.bin", "w");
    for(int i=0;i<count;i++) {
        fprintf(fp,"%d %s %s %s %d %d %d %d %d %d %.2f\n",
                s[i].s_id, s[i].name, s[i].email, s[i].ph_no,
                s[i].m.phy, s[i].m.maths, s[i].m.cpro, s[i].m.fee, s[i].m.edrg,
                s[i].m.total, s[i].m.per);
    }
    fclose(fp);

    if(found) printf("Updated\n");
    else printf("Not found\n");
}

// DELETE
void delete_rec() {
    FILE *fp = fopen("student.bin", "r");
    struct student s[100];
    int count=0,id;

    printf("Enter ID to delete: ");
    scanf("%d",&id);

    while(fscanf(fp,"%d %s %s %s %d %d %d %d %d %d %f",
          &s[count].s_id, s[count].name, s[count].email, s[count].ph_no,
          &s[count].m.phy, &s[count].m.maths, &s[count].m.cpro,
          &s[count].m.fee, &s[count].m.edrg,
          &s[count].m.total, &s[count].m.per) != EOF) {
        count++;
    }
    fclose(fp);

    fp=fopen("student.bin","w");

    for(int i=0;i<count;i++) {
        if(s[i].s_id!=id) {
            fprintf(fp,"%d %s %s %s %d %d %d %d %d %d %.2f\n",
                    s[i].s_id, s[i].name, s[i].email, s[i].ph_no,
                    s[i].m.phy, s[i].m.maths, s[i].m.cpro, s[i].m.fee, s[i].m.edrg,
                    s[i].m.total, s[i].m.per);
        }
    }
    fclose(fp);
}

// SORT
void sort() {
    FILE *fp = fopen("student.bin", "r");
    struct student s[100], temp;
    int count=0;

    while(fscanf(fp,"%d %s %s %s %d %d %d %d %d %d %f",
          &s[count].s_id, s[count].name, s[count].email, s[count].ph_no,
          &s[count].m.phy, &s[count].m.maths, &s[count].m.cpro,
          &s[count].m.fee, &s[count].m.edrg,
          &s[count].m.total, &s[count].m.per) != EOF) {
        count++;
    }
    fclose(fp);

    for(int i=0;i<count-1;i++) {
        for(int j=0;j<count-1-i;j++) {
            if(s[j].m.total < s[j+1].m.total) {
                temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }

    for(int i=0;i<count;i++)
        printf("%d %s %d\n", s[i].s_id, s[i].name, s[i].m.total);
}

// PASS FAIL
void pass_fail() {
    FILE *fp = fopen("student.bin", "r");
    struct student s;

    while(fscanf(fp,"%d %s %s %s %d %d %d %d %d %d %f",
          &s.s_id, s.name, s.email, s.ph_no,
          &s.m.phy, &s.m.maths, &s.m.cpro,
          &s.m.fee, &s.m.edrg,
          &s.m.total, &s.m.per) != EOF) {

        if(s.m.per >= 40)
            printf("PASS: %s\n", s.name);
        else
            printf("FAIL: %s\n", s.name);
    }
    fclose(fp);
}

// DELETE ALL
void dall() {
    char pass[20];
    printf("Enter password: ");
    scanf("%s", pass);

    if(strcmp(pass,"*delete*")==0) {
        remove("student.bin");
        printf("All records deleted\n");
    } else {
        printf("Wrong password\n");
    }
}
