/*
 * Day 24 | Question 48
 * Print five ascending prefixes of the digits 1 through 5.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q48)
 */
#include <stdio.h>

int main(void)
{
    for (int row = 1; row <= 5; ++row) {
        for (int digit = 1; digit <= row; ++digit) {
            putchar('0' + digit);
        }
        putchar('\n');
    }
    return 0;
}
