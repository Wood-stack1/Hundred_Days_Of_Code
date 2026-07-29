/*
 * Day 13 | Question 26
 * List the counting numbers in ascending order through the supplied upper
 * bound.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q26)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    for (long long i = 1; i <= n; ++i) {
        printf("%s%lld", i == 1 ? "" : " ", i);
    }
    putchar('\n');
    return 0;
}
