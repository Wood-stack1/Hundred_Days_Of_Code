/*
 * Day 31 | Question 61
 * Scan the array for the first matching element and print its zero-based index,
 * or -1.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q61)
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
    int target;
    if (scanf("%d", &target) != 1) {
        return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (values[i] == target) {
            printf("Found at index %d\n", i);
            return 0;
        }
    }
    puts("-1");
    return 0;
}
