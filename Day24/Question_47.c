/*
 * Day 24 | Question 47
 * Draw five left-aligned rows, increasing the number of stars by one each time.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q47)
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
        repeat_char('*', row);
        putchar('\n');
    }
    return 0;
}
