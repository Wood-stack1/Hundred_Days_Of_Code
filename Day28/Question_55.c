/*
 * Day 28 | Question 55
 * List all primes no greater than the input limit.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q55)
 */
#include <stdio.h>

static int is_prime(int number)
{
    if (number < 2) {
        return 0;
    }
    for (int divisor = 2; divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    for (long long i = 2; i <= n; ++i) {
        if (is_prime((int)i)) {
            printf("%s%lld", i == 2 ? "" : " ", i);
        }
    }
    putchar('\n');
    return 0;
}
