/*
 * Day 16 | Question 31
 * Write an integer in base two using repeated division.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q31)
 */
#include <stdio.h>
#include <stdlib.h>

static void print_binary(unsigned value)
{
    if (value >= 2) {
        print_binary(value / 2);
    }
    putchar('0' + value % 2);
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n < 0) {
        putchar('-');
    }
    print_binary((unsigned)llabs((long long)n));
    putchar('\n');
    return 0;
}
