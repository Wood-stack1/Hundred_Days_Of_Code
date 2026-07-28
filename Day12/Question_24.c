/*
 * Day 12 | Question 24
 * Bill successive blocks of 100 electricity units at 5, 7 and 10 rupees per
 * unit. Charge 12 per unit above 300.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q24)
 */
#include <stdio.h>

int main(void)
{
    int units;
    if (scanf("%d", &units) != 1) {
        return 1;
    }
    if (units < 0) {
        return 1;
    }
    long long cost = 5LL * units;
    if (units > 100) {
        cost += 2LL * (units - 100);
    }
    if (units > 200) {
        cost += 3LL * (units - 200);
    }
    if (units > 300) {
        cost += 2LL * (units - 300);
    }
    printf("Bill: \xE2\x82\xB9%lld\n", cost);
    return 0;
}
