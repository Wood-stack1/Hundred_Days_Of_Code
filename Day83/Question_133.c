/*
 * Day 83 | Question 133
 * Map a month abbreviation to a month enum and print its length, allowing
 * either length for February.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q133)
 */
#include <stdio.h>
#include <string.h>

enum Month { JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };
static const char *const names[] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN",
                                    "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};

int main(void)
{
    char input[32];
    if (scanf("%31s", input) != 1) {
        return 1;
    }
    for (enum Month value = JAN; value <= DEC; ++value) {
        if (strcmp(names[value], input) != 0) {
            continue;
        }
        switch (value) {
        case JAN:
            puts("31 days");
            break;
        case FEB:
            puts("28 or 29 days");
            break;
        case MAR:
            puts("31 days");
            break;
        case APR:
            puts("30 days");
            break;
        case MAY:
            puts("31 days");
            break;
        case JUN:
            puts("30 days");
            break;
        case JUL:
            puts("31 days");
            break;
        case AUG:
            puts("31 days");
            break;
        case SEP:
            puts("30 days");
            break;
        case OCT:
            puts("31 days");
            break;
        case NOV:
            puts("30 days");
            break;
        case DEC:
            puts("31 days");
            break;
        }
        return 0;
    }
    return 1;
}
