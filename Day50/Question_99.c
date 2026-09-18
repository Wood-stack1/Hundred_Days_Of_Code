/*
 * Day 50 | Question 99
 * Read a slash-separated numeric date and display the month as a three-letter
 * abbreviation.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q99)
 */
#include <stdio.h>

int main(void)
{
    const char *months[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                            "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    int day, month, year;
    if (scanf("%d/%d/%d", &day, &month, &year) != 3 || month < 1 || month > 12) {
        return 1;
    }
    int lengths[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
        ++lengths[1];
    }
    if (day < 1 || day > lengths[month - 1] || year < 1 || year > 9999) {
        return 1;
    }
    printf("%02d-%s-%04d\n", day, months[month - 1], year);
    return 0;
}
