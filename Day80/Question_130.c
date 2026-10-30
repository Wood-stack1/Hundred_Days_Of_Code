/*
 * Day 80 | Question 130
 * Write counted student records to students.txt with fprintf, then read them
 * back with fscanf and print each name, roll number and mark.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q130)
 */
#include <stdio.h>

int main(void)
{
    int count;
    if (scanf("%d", &count) != 1 || count < 0) {
        return 1;
    }
    FILE *file = fopen("students.txt", "w");
    if (!file) {
        return 1;
    }
    char name[100];
    int roll;
    double marks;
    for (int i = 0; i < count; ++i) {
        if (scanf("%99s%d%lf", name, &roll, &marks) != 3 ||
            fprintf(file, "%s %d %.17g\n", name, roll, marks) < 0) {
            fclose(file);
            return 1;
        }
    }
    if (fclose(file) != 0) {
        return 1;
    }
    file = fopen("students.txt", "r");
    if (!file) {
        return 1;
    }
    for (int i = 0; i < count; ++i) {
        if (fscanf(file, "%99s%d%lf", name, &roll, &marks) != 3) {
            fclose(file);
            return 1;
        }
        printf("Name: %s | Roll: %d | Marks: %g\n", name, roll, marks);
    }
    if (fclose(file) != 0) {
        return 1;
    }
    return 0;
}
