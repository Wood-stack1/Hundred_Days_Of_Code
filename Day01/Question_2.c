/*
 * Day 01 | Question 2
 * Report four integer arithmetic results. Handle a zero divisor explicitly.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q2)
 */
#include <stdio.h>

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    printf("Sum=%lld, Diff=%lld, Product=%lld, Quotient=", (long long)a + b, (long long)a - b,
           (long long)a * b);
    if (b == 0) {
        puts("undefined");
    } else {
        printf("%lld\n", (long long)a / b);
    }
    return 0;
}
