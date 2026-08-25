/*
 * Day 32 | Question 64
 * Find the most frequent decimal digit and choose the smallest digit in a tie.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q64)
 */
#include <stdio.h>

int main(void)
{
    int counts[10] = {0}, ch, digits = 0;
    while ((ch = getchar()) != EOF) {
        if (ch >= '0' && ch <= '9') {
            ++counts[ch - '0'];
            ++digits;
        }
    }
    if (!digits) {
        return 1;
    }
    int best = 0;
    for (int d = 1; d < 10; ++d) {
        if (counts[d] > counts[best]) {
            best = d;
        }
    }
    printf("%d\n", best);
    return 0;
}
