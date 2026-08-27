/*
 * Day 34 | Question 68
 * Remove the element at a zero-based index and close its gap.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q68)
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
    int index;
    if (scanf("%d", &index) != 1) {
        return 1;
    }
    if (index < 0 || index >= n) {
        return 1;
    }
    for (int i = index; i + 1 < n; ++i) {
        values[i] = values[i + 1];
    }
    print_array(values, n - 1);
    return 0;
}
