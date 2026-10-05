/*
 * Day 61 | Question 111
 * Report the first negative element in each length-k window. Use zero for a
 * window with no negative element.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q111)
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

static int read_parameter(const char *suffix, int *value)
{
    const char *equals = strrchr(suffix, '=');
    return sscanf(equals ? equals + 1 : suffix, "%d", value) == 1;
}

int main(void)
{
    char input[INPUT_SIZE], *cursor = input;
    int values[CAPACITY], n;
    if (!fgets(input, sizeof input, stdin) || !read_list(&cursor, values, &n)) {
        return 1;
    }
    int k;
    if (!read_parameter(cursor, &k)) {
        return 1;
    }
    if (k < 1 || k > n) {
        return 1;
    }
    int next = 0;
    for (int start = 0; start + k <= n; ++start) {
        if (next < start) {
            next = start;
        }
        while (next < start + k && values[next] >= 0) {
            ++next;
        }
        printf("%s%d", start ? " " : "", next < start + k ? values[next] : 0);
    }
    putchar('\n');
    return 0;
}
