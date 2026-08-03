/*
 * Day 16 | Question 32
 * Decide whether a nonnegative integer has the same digits when read backwards.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q32)
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    long long value = llabs((long long)n);
    long long reversed = 0;
    while (value) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }
    puts(reversed == n ? "Palindrome" : "Not palindrome");
    return 0;
}
