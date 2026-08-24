/*
 * Day 31 | Question 62
 * Reverse array elements in place by exchanging opposite ends.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q62)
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
    for (int i = 0; i < n / 2; ++i) {
        int saved = values[i];
        values[i] = values[n - 1 - i];
        values[n - 1 - i] = saved;
    }
    print_array(values, n);
    return 0;
}
