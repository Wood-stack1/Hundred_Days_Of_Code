/*
 * Day 92 | Question 142
 * Store five student records in an array of structures and print a table in the
 * same order.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q142)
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

int main(void)
{
    Student class_list[5];
    for (int i = 0; i < 5; ++i) {
        if (!read_student(&class_list[i])) {
            return 1;
        }
    }
    puts("Name\tRoll\tMarks");
    for (int i = 0; i < 5; ++i) {
        printf("%s\t%d\t%g\n", class_list[i].name, class_list[i].roll_no, class_list[i].marks);
    }
    return 0;
}
