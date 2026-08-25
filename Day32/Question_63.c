/*
 * Day 32 | Question 63
 * Join two integer arrays, keeping their original ordering.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q63)
 */
#include <stdio.h>

enum { CAPACITY = 10000 };
static int read_array(int values[], int *count)
{
    if (scanf("%d", count) != 1 || *count < 0 || *count > CAPACITY) {
        return 0;
    }
    for (int i = 0; i < *count; ++i) {
        if (scanf("%d", &values[i]) != 1) {
            return 0;
        }
    }
    return 1;
}

static void print_array(const int values[], int count)
{
    for (int i = 0; i < count; ++i) {
        printf("%s%d", i ? " " : "", values[i]);
    }
    putchar('\n');
}

int main(void)
{
    int values[CAPACITY + 1], n;
    if (!read_array(values, &n)) {
        return 1;
    }
    int second[CAPACITY], m;
    if (!read_array(second, &m)) {
        return 1;
    }
    int joined[2 * CAPACITY];
    for (int i = 0; i < n; ++i) {
        joined[i] = values[i];
    }
    for (int j = 0; j < m; ++j) {
        joined[n + j] = second[j];
    }
    print_array(joined, n + m);
    return 0;
}
