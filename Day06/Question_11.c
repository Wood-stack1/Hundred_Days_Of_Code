/*
 * Day 06 | Question 11
 * Use an if/else branch to label an integer by parity.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q11)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n % 2 == 0) {
        printf("%d is even\n", n);
    } else {
        printf("%d is odd\n", n);
    }
    return 0;
}
