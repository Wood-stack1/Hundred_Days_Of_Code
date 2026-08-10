/*
 * Day 21 | Question 41
 * Exchange the most and least significant decimal digits of an integer.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q41)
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
    long long place = 1;
    while (place <= value / 10) {
        place *= 10;
    }
    long long change = value % 10 - value / place;
    long long swapped = value + change * place - change;
    printf("%lld\n", n < 0 ? -swapped : swapped);
    return 0;
}
