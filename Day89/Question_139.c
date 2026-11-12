/*
 * Day 89 | Question 139
 * Display the integer values of three explicitly numbered status enumerators.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q139)
 */
#include <stdio.h>

enum Status { SUCCESS = 0, FAILURE = 1, TIMEOUT = 2 };

int main(void)
{
    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n", SUCCESS, FAILURE, TIMEOUT);
    return 0;
}
