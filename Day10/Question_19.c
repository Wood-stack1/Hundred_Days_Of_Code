/*
 * Day 10 | Question 19
 * Check three side lengths and classify a valid triangle by the number of equal
 * sides.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q19)
 */
#include <stdio.h>

int main(void)
{
    double a, b, c;
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        puts("Invalid triangle");
    } else if (a == b && b == c) {
        puts("Equilateral");
    } else if (a == b || b == c || a == c) {
        puts("Isosceles");
    } else {
        puts("Scalene");
    }
    return 0;
}
