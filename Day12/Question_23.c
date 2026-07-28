/*
 * Day 12 | Question 23
 * Accumulate the library fine in rupees at 2 per day for days 1-5, 4 for 6-10,
 * and 6 for 11-30. Cancel membership beyond 30 days.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q23)
 */
#include <stdio.h>

int main(void)
{
    int days;
    if (scanf("%d", &days) != 1) {
        return 1;
    }
    if (days < 0) {
        return 1;
    }
    if (days > 30) {
        puts("Membership Cancelled");
    } else {
        int fine = days * 2;
        if (days > 5) {
            fine += (days - 5) * 2;
        }
        if (days > 10) {
            fine += (days - 10) * 2;
        }
        printf("Fine \xE2\x82\xB9%d\n", fine);
    }
    return 0;
}
