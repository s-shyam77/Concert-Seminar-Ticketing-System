
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

// Structure for student
struct Student {
    int roll;
    char name[50];
    int totalClasses;
    int present;
    struct Student *next;
};

// Linked List head
struct Student *head = NULL;

// Array for attendance
int attendance[MAX];

// Add Student
void addStudent() {
    struct Student *newStudent;
    
    newStudent = (struct Student*)malloc(sizeof(struct Student));

    if (newStudent == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &newStudent->roll);

    struct Student *temp = head;
    while (temp != NULL) {
        if (temp->roll == newStudent->roll) {
            printf("Roll number already exists!\n");
            free(newStudent);
            return;
        }
        temp = temp->next;
    }

    printf("Enter Student Name: ");
    scanf(" %[^\n]", newStudent->name);

    newStudent->totalClasses = 0;
    newStudent->present = 0;
    newStudent->next = NULL;

    if (head == NULL) {
        head = newStudent;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newStudent;
    }

    printf("\nStudent Added Successfully!\n");
}

// Display Students
void displayStudents() {
    struct Student *temp = head;

    if (temp == NULL) {
        printf("\nNo Student Records Found!\n");
        return;
    }

    printf("\n----- STUDENT RECORDS -----\n");

    while (temp != NULL) {
        printf("\nRoll No: %d", temp->roll);
        printf("\nName: %s", temp->name);
        printf("\nPresent: %d", temp->present);
        printf("\nTotal Classes: %d", temp->totalClasses);

        float percentage = 0;

        if (temp->totalClasses > 0) {
            percentage = (float)temp->present /
                         temp->totalClasses * 100;
        }

        printf("\nAttendance: %.2f%%\n", percentage);
        temp = temp->next;
    }
}

// Mark Attendance
void markAttendance() {
    int roll, choice;
    struct Student *temp = head;

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    while (temp != NULL && temp->roll != roll) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Student Not Found!\n");
        return;
    }

    printf("1. Present\n");
    printf("2. Absent\n");
    printf("Enter Choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        temp->present++;
        temp->totalClasses++;
        printf("Marked Present Successfully!\n");
    } 
    else if (choice == 2) {
        temp->totalClasses++;
        printf("Marked Absent Successfully!\n");
    } 
    else {
        printf("Invalid Choice!\n");
    }
}

// Search Student
void searchStudent() {
    int roll;
    struct Student *temp = head;

    printf("Enter Roll Number to Search: ");
    scanf("%d", &roll);

    while (temp != NULL) {
        if (temp->roll == roll) {
            printf("\nStudent Found!");
            printf("\nName: %s", temp->name);
            printf("\nRoll Number: %d\n", temp->roll);
            return;
        }
        temp = temp->next;
    }

    printf("Student Not Found!\n");
}

// Delete Student
void deleteStudent() {
    int roll;
    struct Student *temp = head;
    struct Student *prev = NULL;

    printf("Enter Roll Number to Delete: ");
    scanf("%d", &roll);

    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Student Not Found!\n");
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Student Deleted Successfully!\n");
}

// Attendance Report
void attendanceReport() {
    struct Student *temp = head;

    if (temp == NULL) {
        printf("No Records Available!\n");
        return;
    }

    printf("\n----- ATTENDANCE REPORT -----\n");

    while (temp != NULL) {
        float percentage = 0;

        if (temp->totalClasses > 0) {
            percentage = (float)temp->present /
                         temp->totalClasses * 100;
        }

        printf("\n%s | Roll: %d | %.2f%%",
               temp->name, temp->roll, percentage);

        if (percentage < 75) {
            printf(" | LOW ATTENDANCE");
        }

        printf("\n");
        temp = temp->next;
    }
}

// Sorting using Array + Bubble Sort
void sortStudents() {
    struct Student *temp = head;
    struct Student *students[MAX];
    int n = 0;

    while (temp != NULL && n < MAX) {
        students[n] = temp;
        n++;
        temp = temp->next;
    }

    if (n == 0) {
        printf("No Students to Sort!\n");
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            float p1 = 0, p2 = 0;

            if (students[j]->totalClasses > 0) {
                p1 = (float)students[j]->present /
                     students[j]->totalClasses;
            }

            if (students[j + 1]->totalClasses > 0) {
                p2 = (float)students[j + 1]->present /
                     students[j + 1]->totalClasses;
            }

            if (p1 < p2) {
                struct Student *swap = students[j];
                students[j] = students[j + 1];
                students[j + 1] = swap;
            }
        }
    }

    printf("\n----- SORTED BY ATTENDANCE (HIGH TO LOW) -----\n");

    for (int i = 0; i < n; i++) {
        float percentage = 0;

        if (students[i]->totalClasses > 0) {
            percentage = (float)students[i]->present /
                         students[i]->totalClasses * 100;
        }

        printf("%d. %s | Roll: %d | %.2f%%\n",
               i + 1,
               students[i]->name,
               students[i]->roll,
               percentage);
    }
}

// Main Function
int main() {
    int choice;

    do {
        printf("\n====================================");
        printf("\n COLLEGE ATTENDANCE MANAGEMENT SYSTEM");
        printf("\n====================================");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Mark Attendance");
        printf("\n4. Search Student");
        printf("\n5. Delete Student");
        printf("\n6. Attendance Report");
        printf("\n7. Sort Students by Attendance");
        printf("\n8. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                markAttendance();
                break;

            case 4:
                searchStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                attendanceReport();
                break;

            case 7:
                sortStudents();
                break;

            case 8:
                printf("\nThank You for Using the System!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 8);

    // Free linked list memory
    struct Student *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
