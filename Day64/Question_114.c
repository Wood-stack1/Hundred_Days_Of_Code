/*
 * Day 64 | Question 114
 * Find the length of the longest contiguous run of distinct characters in a
 * quoted string.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q114)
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

static char *quoted(char **cursor)
{
    char *open = strchr(*cursor, '"');
    if (!open) {
        return NULL;
    }
    char *close = strchr(open + 1, '"');
    if (!close) {
        return NULL;
    }
    *close = '\0';
    *cursor = close + 1;
    return open + 1;
}

int main(void)
{
    char line[LINE_SIZE];
    if (!read_line(line)) {
        return 1;
    }
    char *cursor = line;
    char *word = quoted(&cursor);
    if (!word) {
        word = line;
    }
    int next_start[UCHAR_MAX + 1] = {0}, left = 0, best = 0;
    for (int i = 0; word[i]; ++i) {
        unsigned char ch = (unsigned char)word[i];
        if (next_start[ch] > left) {
            left = next_start[ch];
        }
        if (i - left + 1 > best) {
            best = i - left + 1;
        }
        next_start[ch] = i + 1;
    }
    printf("%d\n", best);
    return 0;
}
