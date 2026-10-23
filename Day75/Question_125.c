/*
 * Day 75 | Question 125
 * Append the supplied text on a new line in the named file. Preserve existing
 * contents and avoid inserting an extra blank line.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q125)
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
    char name[LINE_SIZE], text[LINE_SIZE];
    if (!read_line(name) || !read_line(text)) {
        return 1;
    }
    FILE *file = fopen(name, "a+b");
    if (!file) {
        return 1;
    }
    int ok = fseek(file, 0, SEEK_END) == 0;
    long bytes = ok ? ftell(file) : -1;
    if (bytes < 0) {
        ok = 0;
    }
    if (bytes > 0) {
        if (fseek(file, -1, SEEK_END) != 0) {
            ok = 0;
        }
        int last = fgetc(file);
        if (last == EOF || fseek(file, 0, SEEK_END) != 0) {
            ok = 0;
        }
        if (ok && last != '\n' && fputc('\n', file) == EOF) {
            ok = 0;
        }
    }
    if (ok && fprintf(file, "%s\n", text) < 0) {
        ok = 0;
    }
    if (fclose(file) != 0 || !ok) {
        return 1;
    }
    puts("File updated successfully with appended text.");
    return 0;
}
