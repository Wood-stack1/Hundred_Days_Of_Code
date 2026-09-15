/*
 * Day 47 | Question 93
 * Compare two lines as multisets of characters to decide whether they are
 * anagrams.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q93)
 */
#include <limits.h>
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
    char other[LINE_SIZE];
    if (!read_line(other)) {
        return 1;
    }
    int balance[UCHAR_MAX + 1] = {0};
    for (size_t i = 0; line[i]; ++i) {
        ++balance[(unsigned char)line[i]];
    }
    for (size_t i = 0; other[i]; ++i) {
        --balance[(unsigned char)other[i]];
    }
    for (size_t i = 0; i <= UCHAR_MAX; ++i) {
        if (balance[i]) {
            puts("Not anagrams");
            return 0;
        }
    }
    puts("Anagrams");
    return 0;
}
