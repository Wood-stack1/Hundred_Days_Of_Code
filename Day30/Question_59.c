/*
 * Day 30 | Question 59
 * Count array entries of each parity.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q59)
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

int main(void)
{
    int values[CAPACITY + 1], n;
    if (!read_array(values, &n)) {
        return 1;
    }
    int even = 0;
    for (int i = 0; i < n; ++i) {
        if (values[i] % 2 == 0) {
            ++even;
        }
    }
    printf("Even=%d, Odd=%d\n", even, n - even);
    return 0;
}
