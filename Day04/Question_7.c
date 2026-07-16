/*
 * Day 04 | Question 7
 * Exchange two integer values using only their original storage.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q7)
 */
#include <stdio.h>

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    a ^= b;
    b ^= a;
    a ^= b;
    printf("After swap: %d %d\n", a, b);
    return 0;
}
