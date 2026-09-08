/*
 * Day 42 | Question 84
 * Convert lowercase ASCII letters to uppercase by character arithmetic.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q84)
 */
#include <stdio.h>

int main(void)
{
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n' && ch != '\r') {
        if (ch >= 'a' && ch <= 'z') {
            ch = 'A' + (ch - 'a');
        }
        putchar(ch);
    }
    putchar('\n');
    return 0;
}
