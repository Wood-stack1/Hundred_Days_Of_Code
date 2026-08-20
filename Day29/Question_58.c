/*
 * Day 29 | Question 58
 * Report the largest and smallest of the supplied array elements.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q58)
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
    if (!n) {
        return 1;
    }
    int low = values[0], high = values[0];
    for (int i = 1; i < n; ++i) {
        if (values[i] < low) {
            low = values[i];
        }
        if (values[i] > high) {
            high = values[i];
        }
    }
    printf("Max=%d, Min=%d\n", high, low);
    return 0;
}
