/*
 * Day 15 | Question 30
 * Reverse the decimal digits, discard leading zeroes in the result, and
 * preserve the sign.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q30)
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
    while (value != 0) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }
    printf("%lld\n", n < 0 ? -reversed : reversed);
    return 0;
}
