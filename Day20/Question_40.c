/*
 * Day 20 | Question 40
 * Flip every bit of a binary digit string, retaining its original width.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q40)
 */
#include <stdio.h>

int main(void)
{
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n' && ch != '\r') {
        if (ch != '0' && ch != '1') {
            return 1;
        }
        putchar(ch == '0' ? '1' : '0');
    }
    putchar('\n');
    return 0;
}
