#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 100

struct Student {
    int enrollment_no;
    char name[50];
    int semester;
    int age;
};

struct Student students[MAX_STUDENTS];
int total_students = 0;

void addStudent() {
    if (total_students >= MAX_STUDENTS) {
        printf("Maximum students limit reached!\n");
        return;
    }
    struct Student *s = &students[total_students];
    printf("Enter enrollment no: ");
    scanf("%d", &s->enrollment_no);
    printf("Enter name: ");
    scanf(" %[^\n]", s->name);
    printf("Enter semester: ");
    scanf("%d", &s->semester);
    printf("Enter age: ");
    scanf("%d", &s->age);
    total_students++;
    printf("Student added successfully!\n");
}

void displayStudents() {
    if (total_students == 0) {
        printf("No students registered.\n");
        return;
    }
    printf("\nStudent Records:\n");
    printf("Enroll No\tName\t\tSemester\tAge\n");
    for (int i = 0; i < total_students; i++) {
        printf("%d\t\t%s\t\t%d\t\t%d\n", students[i].enrollment_no, students[i].name, students[i].semester, students[i].age);
    }
}

void searchStudent() {
    if (total_students == 0) {
        printf("No students registered.\n");
        return;
    }
    int enroll;
    printf("Enter enrollment no to search: ");
    scanf("%d", &enroll);
    for (int i = 0; i < total_students; i++) {
        if (students[i].enrollment_no == enroll) {
            printf("Found: %s, Semester: %d, Age: %d\n", students[i].name, students[i].semester, students[i].age);
            return;
        }
    }
    printf("Student not found.\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n=== Student Registration System ===\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: printf("Exiting...\n"); exit(0);
            default: printf("Invalid choice!\n"); 
        }
    }
    return 0;
}
