/*
 * Day 06 | Question 12
 * Use nested conditions to distinguish zero, positive and negative values.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q12)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n < 0) {
        puts("Negative");
    } else {
        if (n > 0) {
            puts("Positive");
        } else {
            puts("Zero");
        }
    }
    return 0;
}
