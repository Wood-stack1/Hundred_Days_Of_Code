/*
 * Day 18 | Question 36
 * Use Euclid's algorithm to find the greatest common divisor of two integers.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q36)
 */
#include <stdio.h>
#include <stdlib.h>

static long long gcd(long long a, long long b)
{
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    printf("%lld\n", gcd(llabs((long long)a), llabs((long long)b)));
    return 0;
}
