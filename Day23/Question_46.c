/*
 * Day 23 | Question 46
 * Draw a five-by-five square of asterisks.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q46)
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
        repeat_char('*', 5);
        putchar('\n');
    }
    return 0;
}
