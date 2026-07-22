/*
 * Day 08 | Question 15
 * Identify an input character as an uppercase letter, lowercase letter, digit
 * or special character.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q15)
 */
#include <ctype.h>
#include <stdio.h>

int main(void)
{
    int ch = getchar();
    if (ch == EOF) {
        return 1;
    }
    if (isupper(ch)) {
        puts("Uppercase alphabet");
    } else if (islower(ch)) {
        puts("Lowercase alphabet");
    } else if (isdigit(ch)) {
        puts("Digit");
    } else {
        puts("Special character");
    }
    return 0;
}
