/*
 * Day 14 | Question 28
 * Multiply the positive even integers through n and display their factors
 * beside the result.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q28)
 */
#include <limits.h>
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
    unsigned long long product = 1;
    for (int i = 2; i <= n; i += 2) {
        if (product > ULLONG_MAX / (unsigned)i) {
            puts("Overflow");
            return 0;
        }
        product *= (unsigned)i;
    }
    printf("%llu", product);
    if (n >= 2) {
        printf(" (");
        for (int i = 2; i <= n; i += 2) {
            printf("%s%d", i == 2 ? "" : " * ", i);
        }
        putchar(')');
    }
    putchar('\n');
    return 0;
}
