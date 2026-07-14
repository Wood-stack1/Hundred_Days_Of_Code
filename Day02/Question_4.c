/*
 * Day 02 | Question 4
 * Report a circle's area and circumference to two decimal places.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q4)
 */
#include <stdio.h>

int main(void)
{
    double radius;
    if (scanf("%lf", &radius) != 1) {
        return 1;
    }
    if (radius < 0) {
        return 1;
    }
    const double pi = 3.141592653589793;
    printf("Area=%.2f, Circumference=%.2f\n", pi * radius * radius, 2 * pi * radius);
    return 0;
}
