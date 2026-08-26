/*
 * Day 33 | Question 65
 * Find a target in a sorted array with a binary search and report its index or
 * -1.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q65)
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
    int low = 0, high = n;
    while (low < high) {
        int middle = low + (high - low) / 2;
        if (values[middle] < target) {
            low = middle + 1;
        } else {
            high = middle;
        }
    }
    if (low < n && values[low] == target) {
        printf("Found at index %d\n", low);
    } else {
        puts("-1");
    }
    return 0;
}
