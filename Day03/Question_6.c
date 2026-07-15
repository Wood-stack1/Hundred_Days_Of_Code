/*
 * Day 03 | Question 6
 * Exchange two integers with a temporary variable.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q6)
 */
#include <stdio.h>

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    int saved = a;
    a = b;
    b = saved;
    printf("After swap: %d %d\n", a, b);
    return 0;
}
