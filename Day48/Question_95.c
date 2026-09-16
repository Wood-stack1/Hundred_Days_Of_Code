/*
 * Day 48 | Question 95
 * Determine whether rotating one string can produce the second.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q95)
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
    char line[LINE_SIZE];
    if (!read_line(line)) {
        return 1;
    }
    char other[LINE_SIZE], doubled[2 * LINE_SIZE];
    if (!read_line(other)) {
        return 1;
    }
    snprintf(doubled, sizeof doubled, "%s%s", line, line);
    puts(strlen(line) == strlen(other) && strstr(doubled, other) ? "Rotation" : "Not rotation");
    return 0;
}
