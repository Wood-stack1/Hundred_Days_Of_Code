/*
 * Day 21 | Question 42
 * Check whether the positive proper divisors of n sum to n.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q42)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    long long sum = n > 1 ? 1 : 0;
    for (int i = 2; i <= n / i; ++i) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) {
                sum += n / i;
            }
        }
    }
    puts(n > 1 && sum == n ? "Perfect number" : "Not perfect number");
    return 0;
}
