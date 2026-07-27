/*
 * Day 11 | Question 22
 * Express profit or loss as a percentage of the original purchase price.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q22)
 */
#include <math.h>
#include <stdio.h>

int main(void)
{
    double cost, sale;
    if (scanf("%lf %lf", &cost, &sale) != 2) {
        return 1;
    }
    if (cost <= 0) {
        return 1;
    }
    if (cost == sale) {
        puts("No Profit No Loss");
    } else {
        printf("%s %g%%\n", sale > cost ? "Profit" : "Loss", fabs(sale - cost) * 100 / cost);
    }
    return 0;
}
