/*
 * Day 93 | Question 143
 * Read a counted group of student records and display the highest scorer,
 * retaining the first student in a tie.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q143)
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
    int count;
    Student best;
    if (scanf("%d", &count) != 1 || count < 1 || !read_student(&best)) {
        return 1;
    }
    for (int i = 1; i < count; ++i) {
        Student candidate;
        if (!read_student(&candidate)) {
            return 1;
        }
        if (candidate.marks > best.marks) {
            best = candidate;
        }
    }
    printf("Topper: %s (Marks: %g)\n", best.name, best.marks);
    return 0;
}
