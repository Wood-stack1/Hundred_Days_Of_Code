/*
 * Day 91 | Question 141
 * Read and display a student's name, roll number and marks using fields of a
 * Student structure.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q141)
 */
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[100];
    int roll_no;
    double marks;
} Student;

int main(void)
{
    Student student;
    if (!fgets(student.name, sizeof student.name, stdin)) {
        return 1;
    }
    student.name[strcspn(student.name, "\r\n")] = '\0';
    if (scanf("%d%lf", &student.roll_no, &student.marks) != 2) {
        return 1;
    }
    printf("Name: %s | Roll: %d | Marks: %g\n", student.name, student.roll_no, student.marks);
    return 0;
}
