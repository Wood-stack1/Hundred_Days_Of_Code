/*
 * Day 07 | Question 14
 * Classify an English letter by testing it against the five vowels.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q14)
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    int ch = getchar();
    if (ch == EOF || !isalpha(ch)) {
        return 1;
    }
    if (strchr("aeiou", tolower(ch))) {
        puts("Vowel");
    } else {
        puts("Consonant");
    }
    return 0;
}
