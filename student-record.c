#include <stdio.h>
#include <stdlib.h>

struct student {
    int id;
    char name[50];
    float marks;
};

struct student s[100];
int count = 0;

void addStudent() {
    printf("Enter ID: ");
    scanf("%d", &s[count].id);

    printf("Enter Name: ");
    scanf("%s", s[count].name);

    printf("Enter Marks: ");
    scanf("%f", &s[count].marks);

    count++;
    printf("Student added successfully!\n");
}

void display() {
    if (count == 0) {
        printf("No records found!\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        printf("ID: %d, Name: %s, Marks: %.2f\n",
               s[i].id, s[i].name, s[i].marks);
    }
}

void find() {
    int id, found = 0;

    printf("Enter ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (s[i].id == id) {
            printf("Student Found!\n");
            printf("ID: %d, Name: %s, Marks: %.2f\n",
                   s[i].id, s[i].name, s[i].marks);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }
}

void delete() {
    int id, found = 0;

    printf("Enter ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (s[i].id == id) {
            for (int j = i; j < count - 1; j++) {
                s[j] = s[j + 1];
            }
            count--;
            found = 1;
            printf("Student deleted!\n");
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }
}

int main() {
    int ch;

    while (1) {
        printf("\n1. Add Student\n2. View Students\n3. Search Student\n4. Delete Student\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: 
                addStudent();
                break;
            case 2:
                 display(); 
                 break;
            case 3:
                 find();
                  break;
            case 4:
                 delete(); 
                 break;
            case 5: 
                exit(0);
            default: 
                printf("Invalid choice!\n");
        }
    }

    return 0;
}