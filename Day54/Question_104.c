/*
 * Day 54 | Question 104
 * For positive n, find the integer x making the inclusive sums from 1 to x and
 * x to n equal. Print -1 when the triangular total is not a perfect square.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q104)
 */
#include <stdio.h>
#include <string.h>

static int read_parameter(const char *suffix, int *value)
{
    const char *equals = strrchr(suffix, '=');
    return sscanf(equals ? equals + 1 : suffix, "%d", value) == 1;
}

int main(void)
{
    char input[100];
    int n;
    if (!fgets(input, sizeof input, stdin) || !read_parameter(input, &n) || n < 1) {
        return 1;
    }
    long long total = (long long)n * (n + 1LL) / 2;
    long long low = 1, high = n;
    /* Cancelling both arithmetic sums gives x*x = n*(n+1)/2. */
    while (low <= high) {
        long long mid = low + (high - low) / 2, square = mid * mid;
        if (square == total) {
            printf("%lld\n", mid);
            return 0;
        }
        if (square < total) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    puts("-1");
    return 0;
}
