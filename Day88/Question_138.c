/*
 * Day 88 | Question 138
 * Loop over an enum and print every traffic light's name and ordinal.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q138)
 */
#include <stdio.h>

enum Light { RED, YELLOW, GREEN };

int main(void)
{
    const char *names[] = {"RED", "YELLOW", "GREEN"};
    for (enum Light value = RED; value <= GREEN; ++value) {
        printf("%s=%d\n", names[value], (int)value);
    }
    return 0;
}
