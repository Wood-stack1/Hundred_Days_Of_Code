/*
 * Day 17 | Question 34
 * Check whether an integer has exactly two positive divisors.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q34)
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
    puts(is_prime(n) ? "Prime" : "Not prime");
    return 0;
}
