/*
 * Day 43 | Question 86
 * Compare characters from opposite ends to test whether a line is a palindrome.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q86)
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
    size_t length = strlen(line);
    for (size_t i = 0; i < length / 2; ++i) {
        if (line[i] != line[length - 1 - i]) {
            puts("Not palindrome");
            return 0;
        }
    }
    puts("Palindrome");
    return 0;
}
