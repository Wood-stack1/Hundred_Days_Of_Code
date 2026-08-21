/*
 * Day 30 | Question 60
 * Count positive entries, negative entries and zeroes separately.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q60)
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
    int positive = 0, negative = 0;
    for (int i = 0; i < n; ++i) {
        if (values[i] > 0) {
            ++positive;
        }
        if (values[i] < 0) {
            ++negative;
        }
    }
    printf("Positive=%d, Negative=%d, Zero=%d\n", positive, negative, n - positive - negative);
    return 0;
}
