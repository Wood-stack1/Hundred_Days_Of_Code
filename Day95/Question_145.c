/*
 * Day 95 | Question 145
 * Return the highest-scoring student's complete record from a function. Retain
 * the first equal maximum.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q145)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[100];
    int roll_no;
    double marks;
} Student;

static int read_student(Student *student)
{
    return scanf("%99s%d%lf", student->name, &student->roll_no, &student->marks) == 3;
}

static Student highest_scoring(const Student students[], int count)
{
    int best = 0;
    for (int i = 1; i < count; ++i) {
        if (students[i].marks > students[best].marks) {
            best = i;
        }
    }
    return students[best];
}

int main(void)
{
    int count;
    if (scanf("%d", &count) != 1 || count < 1 || count > 10000) {
        return 1;
    }
    Student *students = malloc((size_t)count * sizeof *students);
    if (!students) {
        return 1;
    }
    for (int i = 0; i < count; ++i) {
        if (!read_student(&students[i])) {
            free(students);
            return 1;
        }
    }
    Student best = highest_scoring(students, count);
    free(students);
    printf("Top Student: %s | Roll: %d | Marks: %g\n", best.name, best.roll_no, best.marks);
    return 0;
}
