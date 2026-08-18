/*
 * Day 27 | Question 53
 * Print odd-width star rows growing to nine and then shrinking to one, flush
 * left.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q53)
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
    for (int row = 0; row < 9; ++row) {
        int distance = abs(4 - row);
        repeat_char('*', 9 - 2 * distance);
        putchar('\n');
    }
    return 0;
}
