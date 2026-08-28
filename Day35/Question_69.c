/*
 * Day 35 | Question 69
 * Report the second-largest distinct value in an array.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q69)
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
        puts("No second largest");
        return 0;
    }
    int largest = values[0], second = 0, has_second = 0;
    for (int i = 1; i < n; ++i) {
        if (values[i] > largest) {
            second = largest;
            largest = values[i];
            has_second = 1;
        } else if (values[i] < largest && (!has_second || values[i] > second)) {
            second = values[i];
            has_second = 1;
        }
    }
    if (has_second) {
        printf("%d\n", second);
    } else {
        puts("No second largest");
    }
    return 0;
}
