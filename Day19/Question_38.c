/*
 * Day 19 | Question 38
 * Add the decimal digits of the input's magnitude.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q38)
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    long long value = llabs((long long)n);
    int sum = 0;
    while (value) {
        sum += (int)(value % 10);
        value /= 10;
    }
    printf("%d\n", sum);
    return 0;
}
