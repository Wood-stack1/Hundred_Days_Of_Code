/*
 * Day 70 | Question 120
 * Capitalize each word's initial and lowercase its remaining letters, following
 * the examples. Preserve punctuation.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q120)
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
    char *text = line;
    if (strncmp(text, "str = ", 6) == 0) {
        text += 6;
    }
    int start = 1;
    for (; *text; ++text) {
        unsigned char ch = (unsigned char)*text;
        putchar(start ? toupper(ch) : tolower(ch));
        start = isspace(ch);
    }
    putchar('\n');
    return 0;
}
