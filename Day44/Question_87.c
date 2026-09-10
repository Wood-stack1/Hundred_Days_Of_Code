/*
 * Day 44 | Question 87
 * Count literal spaces, decimal digits, and other nonalphanumeric characters on
 * an input line.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q87)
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
    int spaces = 0, digits = 0, special = 0;
    for (size_t i = 0; line[i]; ++i) {
        unsigned char ch = (unsigned char)line[i];
        if (ch == ' ') {
            ++spaces;
        } else if (isdigit(ch)) {
            ++digits;
        } else if (!isalpha(ch)) {
            ++special;
        }
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, special);
    return 0;
}
