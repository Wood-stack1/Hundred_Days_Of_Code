/*
 * Day 41 | Question 81
 * Count the characters on one input line manually, including any spaces.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q81)
 */
#include <stdio.h>

int main(void)
{
    size_t count = 0;
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n' && ch != '\r') {
        ++count;
    }
    printf("%zu\n", count);
    return 0;
}
