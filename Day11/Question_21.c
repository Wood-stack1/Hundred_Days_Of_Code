/*
 * Day 11 | Question 21
 * Use a switch to print a month's name and its length in a common year.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q21)
 */
#include <stdio.h>

int main(void)
{
    int month;
    if (scanf("%d", &month) != 1) {
        return 1;
    }
    switch (month) {
    case 1:
        puts("January, 31 days");
        break;
    case 2:
        puts("February, 28 days");
        break;
    case 3:
        puts("March, 31 days");
        break;
    case 4:
        puts("April, 30 days");
        break;
    case 5:
        puts("May, 31 days");
        break;
    case 6:
        puts("June, 30 days");
        break;
    case 7:
        puts("July, 31 days");
        break;
    case 8:
        puts("August, 31 days");
        break;
    case 9:
        puts("September, 30 days");
        break;
    case 10:
        puts("October, 31 days");
        break;
    case 11:
        puts("November, 30 days");
        break;
    case 12:
        puts("December, 31 days");
        break;
    default:
        return 1;
    }
    return 0;
}
