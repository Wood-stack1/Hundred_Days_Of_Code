/*
 * Day 01 | Question 1
 * Add two integers and label their sum.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q1)
 */
#include <stdio.h>

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    printf("Sum = %lld\n", (long long)a + b);
    return 0;
}
