/*
 * Day 10 | Question 20
 * Use a switch to translate weekday numbers 1 through 7, starting with Monday.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q20)
 */
#include <stdio.h>

int main(void)
{
    int day;
    if (scanf("%d", &day) != 1) {
        return 1;
    }
    switch (day) {
    case 1:
        puts("Monday");
        break;
    case 2:
        puts("Tuesday");
        break;
    case 3:
        puts("Wednesday");
        break;
    case 4:
        puts("Thursday");
        break;
    case 5:
        puts("Friday");
        break;
    case 6:
        puts("Saturday");
        break;
    case 7:
        puts("Sunday");
        break;
    default:
        return 1;
    }
    return 0;
}
