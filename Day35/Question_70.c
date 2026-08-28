/*
 * Day 35 | Question 70
 * Rotate the printed array k positions to the right, wrapping around at either
 * end.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q70)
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
    int k;
    if (scanf("%d", &k) != 1) {
        return 1;
    }
    if (n > 0) {
        int shift = (k % n + n) % n;
        for (int i = 0; i < n; ++i) {
            printf("%s%d", i ? " " : "", values[(i + n - shift) % n]);
        }
    }
    putchar('\n');
    return 0;
}
