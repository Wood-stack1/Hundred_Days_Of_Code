/*
 * Day 27 | Question 54
 * Center a solid diamond of stars in seven columns.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q54)
 */
#include <stdio.h>
#include <stdlib.h>

static void repeat_char(int ch, int times)
{
    for (int i = 0; i < times; ++i) {
        putchar(ch);
    }
}

int main(void)
{
    for (int row = 0; row < 7; ++row) {
        int distance = abs(3 - row);
        repeat_char(' ', distance);
        repeat_char('*', 7 - 2 * distance);
        putchar('\n');
    }
    return 0;
}
