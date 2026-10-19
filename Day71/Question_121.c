/*
 * Day 71 | Question 121
 * Read a name and age. Create info.txt with fprintf, close it, and confirm that
 * the data was saved.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q121)
 */
#include <stdio.h>
#include <string.h>

enum { LINE_SIZE = 4096 };
static int read_line(char line[LINE_SIZE])
{
    if (!fgets(line, LINE_SIZE, stdin)) {
        return 0;
    }
    size_t end = strcspn(line, "\r\n");
    if (end == LINE_SIZE - 1) {
        int next = getchar();
        if (next != '\n' && next != EOF) {
            return 0;
        }
    }
    line[end] = '\0';
    return 1;
}

int main(void)
{
    char name[LINE_SIZE];
    int age;
    if (!read_line(name) || scanf("%d", &age) != 1 || age < 0) {
        return 1;
    }
    FILE *file = fopen("info.txt", "w");
    if (!file) {
        return 1;
    }
    int written = fprintf(file, "Name: %s\nAge: %d\n", name, age);
    if (fclose(file) != 0 || written < 0) {
        return 1;
    }
    puts("File created successfully! Data written to info.txt");
    return 0;
}
