/*
 * Day 23 | Question 45
 * Sum n fractions whose numerators increase by two from 2 and denominators
 * increase by four from 3.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q45)
 */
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
    double sum = 0;
    for (long long i = 1; i <= n; ++i) {
        sum += 2.0 * i / (4.0 * i - 1);
    }
    printf("Approximate sum: %.2f\n", sum);
    return 0;
}
