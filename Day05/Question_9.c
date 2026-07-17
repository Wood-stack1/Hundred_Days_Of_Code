/*
 * Day 05 | Question 9
 * Calculate simple interest and annually compounded interest from the
 * principal, percent rate and time in years.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q9)
 */
#include <math.h>
#include <stdio.h>

int main(void)
{
    double principal, rate, years;
    if (scanf("%lf %lf %lf", &principal, &rate, &years) != 3) {
        return 1;
    }
    double simple = principal * rate * years / 100;
    double compound = principal * (pow(1 + rate / 100, years) - 1);
    printf("Simple Interest=%.12g, Compound Interest=%.12g\n", round(simple * 100) / 100,
           round(compound * 100) / 100);
    return 0;
}
