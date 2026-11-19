/*
 * Day 94 | Question 144
 * Pass one student structure by value to a display function that prints its
 * members.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q144)
 */
#include <stdio.h>

typedef struct {
    char name[100];
    int roll_no;
    double marks;
} Student;

static int read_student(Student *student)
{
    return scanf("%99s%d%lf", student->name, &student->roll_no, &student->marks) == 3;
}

static void print_student(Student student)
{
    printf("Name: %s | Roll: %d | Marks: %g\n", student.name, student.roll_no, student.marks);
}

int main(void)
{
    Student student;
    if (!read_student(&student)) {
        return 1;
    }
    print_student(student);
    return 0;
}
