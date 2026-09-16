/*
 * Day 48 | Question 96
 * Reverse each whitespace-delimited word while retaining word order and
 * separators.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q96)
 */
#include <ctype.h>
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
    size_t i = 0;
    while (line[i]) {
        if (isspace((unsigned char)line[i])) {
            putchar(line[i++]);
            continue;
        }
        size_t first = i;
        while (line[i] && !isspace((unsigned char)line[i])) {
            ++i;
        }
        for (size_t end = i; end > first; --end) {
            putchar(line[end - 1]);
        }
    }
    putchar('\n');
    return 0;
}
