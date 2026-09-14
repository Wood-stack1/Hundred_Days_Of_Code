/*
 * Day 46 | Question 92
 * Find the earliest lowercase letter in input order that occurs at least twice.
 * Print -1 when none repeats.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q92)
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
    int count[26] = {0};
    for (size_t i = 0; line[i]; ++i) {
        if (line[i] >= 'a' && line[i] <= 'z') {
            ++count[line[i] - 'a'];
        }
    }
    for (size_t i = 0; line[i]; ++i) {
        if (line[i] >= 'a' && line[i] <= 'z' && count[line[i] - 'a'] > 1) {
            printf("%c\n", line[i]);
            return 0;
        }
    }
    puts("-1");
    return 0;
}
