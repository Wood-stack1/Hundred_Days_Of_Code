/*
 * Day 25 | Question 50
 * Draw five rows of stars aligned at the right edge, decreasing from five stars
 * to one.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q50)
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
        repeat_char(' ', row - 1);
        repeat_char('*', 6 - row);
        putchar('\n');
    }
    return 0;
}
