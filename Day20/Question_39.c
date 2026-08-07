/*
 * Day 20 | Question 39
 * Multiply only the odd decimal digits. List them in their original order, and
 * use one for an empty product.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q39)
 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    int product = 1, count = 0;
    long long value = llabs((long long)n), place = 1;
    while (place <= value / 10) {
        place *= 10;
    }
    for (long long v = value; v; v /= 10) {
        int digit = (int)(v % 10);
        if (digit % 2) {
            product *= digit;
        }
    }
    printf("%d (", product);
    for (; place; place /= 10) {
        int digit = (int)(value / place % 10);
        if (digit % 2) {
            printf("%s%d", count ? "*" : "", digit);
            ++count;
        }
    }
    if (count == 0) {
        printf("no odd digits, assume 1");
    }
    puts(")");
    return 0;
}
