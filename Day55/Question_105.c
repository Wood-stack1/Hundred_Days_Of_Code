/*
 * Day 55 | Question 105
 * Find a strict majority in linear time. Verify the candidate occurs more than
 * half the time, otherwise print -1.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q105)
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
    int candidate = 0, votes = 0;
    for (int i = 0; i < n; ++i) {
        if (!votes) {
            candidate = values[i];
        }
        votes += values[i] == candidate ? 1 : -1;
    }
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (values[i] == candidate) {
            ++count;
        }
    }
    printf("%d\n", count > n / 2 ? candidate : -1);
    return 0;
}
