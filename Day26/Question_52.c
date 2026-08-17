/*
 * Day 26 | Question 52
 * Print vertical groups of 1, 3, 5, 3 and 1 stars with one blank line
 * separating successive groups.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q52)
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    for (int group = 0; group < 5; ++group) {
        if (group) {
            putchar('\n');
        }
        int height = 5 - 2 * abs(2 - group);
        for (int line = 0; line < height; ++line) {
            puts("*");
        }
    }
    return 0;
}
