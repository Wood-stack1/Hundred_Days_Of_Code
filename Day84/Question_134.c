/*
 * Day 84 | Question 134
 * Represent success, failure and timeout as an enumeration and display the
 * selected outcome.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q134)
 */
#include <stdio.h>
#include <string.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };
static const char *const names[] = {"SUCCESS", "FAILURE", "TIMEOUT"};

int main(void)
{
    char input[32];
    if (scanf("%31s", input) != 1) {
        return 1;
    }
    for (enum Status value = SUCCESS; value <= TIMEOUT; ++value) {
        if (strcmp(names[value], input) != 0) {
            continue;
        }
        switch (value) {
        case SUCCESS:
            puts("Operation successful");
            break;
        case FAILURE:
            puts("Operation failed");
            break;
        case TIMEOUT:
            puts("Operation timed out");
            break;
        }
        return 0;
    }
    return 1;
}
