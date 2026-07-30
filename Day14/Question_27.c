/*
 * Day 14 | Question 27
 * Compute the sum of the first n positive odd integers.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q27)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n < 0) {
        return 1;
    }
    /* Each successive odd number is the difference between two consecutive squares. */
    printf("%lld\n", (long long)n * n);
    return 0;
}
