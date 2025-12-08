#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "students.dat"

struct Student {
    int roll;
    char name[50];
    float marks;
};

void addStudent();
void displayStudents();
void searchStudent();
void deleteStudent();
void saveStudent(struct Student s);
void menu();

int main() {
    menu();
    return 0;
}

void menu() {
    int choice;

    while (1) {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                addStudent();
                break;
            case 2: 
                displayStudents();
                break;
            case 3: 
                searchStudent();
                break;
            case 4: 
                deleteStudent();
                break;
            case 5:
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

void addStudent() {
    struct Student s;

    printf("\nEnter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    getchar();
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    saveStudent(s);
    printf("Student added successfully!\n");
}

void saveStudent(struct Student s) {
    FILE *fp = fopen(FILE_NAME, "ab");

    if (!fp) {
        printf("Error opening file!\n");
        return;
    }

    fwrite(&s, sizeof(struct Student), 1, fp);
    fclose(fp);
}

void displayStudents() {
    FILE *fp = fopen(FILE_NAME, "rb");
    struct Student s;

    if (!fp) {
        printf("No records found!\n");
        return;
    }

    printf("\n===== ALL STUDENTS =====\n");

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        printf("Roll: %d\n", s.roll);
        printf("Name: %s\n", s.name);
        printf("Marks: %.2f\n", s.marks);
        printf("------------------------\n");
    }

    fclose(fp);
}

void searchStudent() {
    int roll;
    int found = 0;
    struct Student s;

    FILE *fp = fopen(FILE_NAME, "rb");

    if (!fp) {
        printf("No records found!\n");
        return;
    }

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.roll == roll) {
            printf("\nStudent Found:\n");
            printf("Roll: %d\n", s.roll);
            printf("Name: %s\n", s.name);
            printf("Marks: %.2f\n", s.marks);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }

    fclose(fp);
}

void deleteStudent() {
    int roll, found = 0;
    struct Student s;

    FILE *fp = fopen(FILE_NAME, "rb");
    FILE *temp = fopen("temp.dat", "wb");

    if (!fp || !temp) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter roll number to delete: ");
    scanf("%d", &roll);

    while (fread(&s, sizeof(struct Student), 1, fp)) {
        if (s.roll == roll) {
            found = 1;
            continue; 
        }
        fwrite(&s, sizeof(struct Student), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.dat", FILE_NAME);

    if (found)
        printf("Student deleted successfully!\n");
    else
        printf("Student not found!\n");
}
