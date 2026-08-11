/*
 * Day 22 | Question 43
 * Compare an integer with the sum of its decimal digits' factorials.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q43)
 */
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    int value = n, sum = 0;
    do {
        int factorial = 1;
        for (int k = 2; k <= value % 10; ++k) {
            factorial *= k;
        }
        sum += factorial;
        value /= 10;
    } while (value > 0);
    puts(sum == n ? "Strong number" : "Not strong number");
    return 0;
}
