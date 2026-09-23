/*
 * Day 53 | Question 103
 * Find the leftmost index whose excluded left and right sums match, using a
 * linear scan. An empty side sums to zero. Print -1 if none exists.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q103)
 */
#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { CAPACITY = 6000, INPUT_SIZE = 65536 };

/* Accept the bracketed arrays in the challenge, including the "arr[] = [...]"
   spelling. Leave the cursor after the list for a second array or scalar. */
static int read_list(char **cursor, int values[], int *count)
{
    char *p = strchr(*cursor, '[');
    if (p == NULL) {
        return 0;
    }
    ++p;
    if (*p == ']') {
        char *next = p + 1;
        while (isspace((unsigned char)*next)) {
            ++next;
        }
        if (*next == '=') {
            ++next;
            while (isspace((unsigned char)*next)) {
                ++next;
            }
            if (*next == '[') {
                p = next + 1;
            }
        }
    }
    *count = 0;
    for (;;) {
        while (isspace((unsigned char)*p)) {
            ++p;
        }
        if (*p == ']') {
            *cursor = p + 1;
            return 1;
        }
        char *end;
        errno = 0;
        long number = strtol(p, &end, 10);
        if (end == p || errno == ERANGE || number < INT_MIN || number > INT_MAX ||
            *count >= CAPACITY) {
            return 0;
        }
        values[(*count)++] = (int)number;
        p = end;
        while (isspace((unsigned char)*p)) {
            ++p;
        }
        if (*p == ',') {
            ++p;
        } else if (*p != ']') {
            return 0;
        }
    }
}

int main(void)
{
    char input[INPUT_SIZE], *cursor = input;
    int values[CAPACITY], n;
    if (!fgets(input, sizeof input, stdin) || !read_list(&cursor, values, &n)) {
        return 1;
    }
    long long right = 0, left = 0;
    for (int i = 0; i < n; ++i) {
        right += values[i];
    }
    for (int i = 0; i < n; ++i) {
        right -= values[i];
        if (left == right) {
            printf("%d\n", i);
            return 0;
        }
        left += values[i];
    }
    puts("-1");
    return 0;
}
