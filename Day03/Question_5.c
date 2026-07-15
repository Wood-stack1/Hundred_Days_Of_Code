/*
 * Day 03 | Question 5
 * Convert a Celsius reading to the Fahrenheit scale.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q5)
 */
#include <stdio.h>

int main(void)
{
    double celsius;
    if (scanf("%lf", &celsius) != 1) {
        return 1;
    }
    printf("Fahrenheit=%g\n", celsius * 1.8 + 32);
    return 0;
}
