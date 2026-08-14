/*
 * Day 25 | Question 49
 * Print rows ending in 5, starting one digit earlier on each of five rows.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q49)
 */
#include <stdio.h>

int main(void)
{
    for (int row = 1; row <= 5; ++row) {
        for (int digit = 6 - row; digit <= 5; ++digit) {
            putchar('0' + digit);
        }
        putchar('\n');
    }
    return 0;
}
