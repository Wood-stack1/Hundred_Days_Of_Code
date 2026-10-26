/*
 * Day 76 | Question 126
 * Try opening the requested filename. Report a missing file, or acknowledge a
 * successful open and display its lines.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q126)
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

static int display(FILE *file)
{
    char buffer[512];
    while (fgets(buffer, sizeof buffer, file)) {
        if (fputs(buffer, stdout) == EOF) {
            return 0;
        }
    }
    return !ferror(file);
}

int main(void)
{
    char name[LINE_SIZE];
    if (!read_line(name)) {
        return 1;
    }
    FILE *file = fopen(name, "r");
    if (!file) {
        puts("Error: File does not exist!");
        return 0;
    }
    puts("File opened successfully.");
    int ok = display(file);
    if (fclose(file) != 0 || !ok) {
        return 1;
    }
    return 0;
}
