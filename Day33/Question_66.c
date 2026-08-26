/*
 * Day 33 | Question 66
 * Insert a new integer while keeping the existing array sorted.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q66)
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
    int value;
    if (scanf("%d", &value) != 1) {
        return 1;
    }
    int position = n;
    while (position > 0 && values[position - 1] > value) {
        values[position] = values[position - 1];
        --position;
    }
    values[position] = value;
    print_array(values, n + 1);
    return 0;
}
