/*
 * Day 45 | Question 90
 * Invert the case of each English letter and preserve other characters.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q90)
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
    for (size_t i = 0; line[i]; ++i) {
        unsigned char ch = (unsigned char)line[i];
        putchar(isupper(ch) ? tolower(ch) : toupper(ch));
    }
    putchar('\n');
    return 0;
}
