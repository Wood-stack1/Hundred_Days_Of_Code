/*
 * Day 45 | Question 89
 * Count occurrences of the character supplied on the line after the text.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q89)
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
    int target = getchar(), count = 0;
    if (target == EOF) {
        return 1;
    }
    for (size_t i = 0; line[i]; ++i) {
        if ((unsigned char)line[i] == target) {
            ++count;
        }
    }
    printf("%d\n", count);
    return 0;
}
