/*
 * Day 50 | Question 100
 * Enumerate every nonempty substring by increasing start index and then length,
 * separated by commas.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q100)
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
    for (size_t start = 0; start < length; ++start) {
        for (size_t size = 1; size <= length - start; ++size) {
            if (start || size > 1) {
                putchar(',');
            }
            fwrite(line + start, 1, size, stdout);
        }
    }
    putchar('\n');
    return 0;
}
