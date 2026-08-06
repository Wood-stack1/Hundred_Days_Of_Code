/*
 * Day 19 | Question 37
 * Compute the least common multiple using the greatest common divisor.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q37)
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
    long long x = llabs((long long)a), y = llabs((long long)b);
    long long lcm = (x == 0 || y == 0) ? 0 : (x / gcd(x, y)) * y;
    printf("%lld\n", lcm);
    return 0;
}
