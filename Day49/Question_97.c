/*
 * Day 49 | Question 97
 * Print the uppercase initial of each name component followed by a period.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q97)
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
    for (char *part = strtok(line, " \t"); part; part = strtok(NULL, " \t")) {
        printf("%c.", toupper((unsigned char)*part));
    }
    putchar('\n');
    return 0;
}
