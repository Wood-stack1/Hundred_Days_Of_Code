/*
 * Day 26 | Question 51
 * Right-align the growing digit sequences 5, 45, 345, 2345 and 12345.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q51)
 */
#include <stdio.h>

static void repeat_char(int ch, int times)
{
    for (int i = 0; i < times; ++i) {
        putchar(ch);
    }
}

int main(void)
{
    for (int row = 1; row <= 5; ++row) {
        repeat_char(' ', 5 - row);
        for (int digit = 6 - row; digit <= 5; ++digit) {
            putchar('0' + digit);
        }
        putchar('\n');
    }
    return 0;
}
