/*
 * Day 18 | Question 35
 * Enumerate a positive integer's divisors in ascending order.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q35)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n <= 0) {
        return 1;
    }
    for (long long i = 1; i <= n; ++i) {
        if (n % i == 0) {
            printf("%s%lld", i == 1 ? "" : " ", i);
        }
    }
    putchar('\n');
    return 0;
}
