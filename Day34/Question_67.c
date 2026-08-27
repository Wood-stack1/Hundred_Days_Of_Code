/*
 * Day 34 | Question 67
 * Insert a value at the supplied zero-based index and shift later elements to
 * the right.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q67)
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
    int index, value;
    if (scanf("%d %d", &index, &value) != 2) {
        return 1;
    }
    if (index < 0 || index > n) {
        return 1;
    }
    for (int i = n; i > index; --i) {
        values[i] = values[i - 1];
    }
    values[index] = value;
    print_array(values, n + 1);
    return 0;
}
