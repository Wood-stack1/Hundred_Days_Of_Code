/*
 * Day 51 | Question 101
 * Use logarithmic searches to locate the first and last zero-based index of a
 * target in a sorted array. Use -1,-1 when absent.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q101)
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

static int boundary(const int values[], int n, int target, int past_equal)
{
    int low = 0, high = n;
    while (low < high) {
        int mid = low + (high - low) / 2;
        if (values[mid] < target || (past_equal && values[mid] == target)) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    return low;
}

int main(void)
{
    char input[INPUT_SIZE], *cursor = input;
    int values[CAPACITY], n;
    if (!fgets(input, sizeof input, stdin) || !read_list(&cursor, values, &n)) {
        return 1;
    }
    int target;
    if (!read_parameter(cursor, &target)) {
        return 1;
    }
    int first = boundary(values, n, target, 0);
    if (first == n || values[first] != target) {
        puts("-1,-1");
    } else {
        printf("%d,%d\n", first, boundary(values, n, target, 1) - 1);
    }
    return 0;
}
