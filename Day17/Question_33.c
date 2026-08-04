/*
 * Day 17 | Question 33
 * Test whether an integer equals the sum of its digits raised to its digit
 * count.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q33)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    int digits = 1;
    for (int v = n; v >= 10; v /= 10) {
        ++digits;
    }
    long long sum = 0;
    for (int v = n; v > 0; v /= 10) {
        long long power = 1;
        for (int i = 0; i < digits; ++i) {
            power *= v % 10;
        }
        sum += power;
    }
    puts(sum == n ? "Armstrong" : "Not Armstrong");
    return 0;
}
