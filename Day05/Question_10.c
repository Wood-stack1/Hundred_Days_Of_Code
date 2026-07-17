/*
 * Day 05 | Question 10
 * Split elapsed seconds into hours, remaining minutes and remaining seconds.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q10)
 */
#include <stdio.h>

int main(void)
{
    int seconds;
    if (scanf("%d", &seconds) != 1) {
        return 1;
    }
    if (seconds < 0) {
        return 1;
    }
    printf("%d:%d:%d\n", seconds / 3600, seconds / 60 % 60, seconds % 60);
    return 0;
}
