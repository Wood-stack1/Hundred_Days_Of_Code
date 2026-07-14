/*
 * Day 02 | Question 3
 * Use both side lengths to compute a rectangle's area and perimeter.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q3)
 */
#include <stdio.h>

int main(void)
{
    double length, width;
    if (scanf("%lf %lf", &length, &width) != 2) {
        return 1;
    }
    if (length < 0 || width < 0) {
        return 1;
    }
    printf("Area=%g, Perimeter=%g\n", length * width, 2 * (length + width));
    return 0;
}
