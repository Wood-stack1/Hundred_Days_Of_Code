/*
 * Day 86 | Question 136
 * Parse an arithmetic menu choice as an enum and use a switch to apply it to
 * two operands.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q136)
 */
#include <stdio.h>
#include <string.h>

enum Operation { ADD, SUBTRACT, MULTIPLY };

int main(void)
{
    char name[20];
    int a, b;
    enum Operation choice;
    if (scanf("%19s%d%d", name, &a, &b) != 3) {
        return 1;
    }
    if (strcmp(name, "ADD") == 0) {
        choice = ADD;
    } else if (strcmp(name, "SUBTRACT") == 0) {
        choice = SUBTRACT;
    } else if (strcmp(name, "MULTIPLY") == 0) {
        choice = MULTIPLY;
    } else {
        return 1;
    }
    switch (choice) {
    case ADD:
        printf("%lld\n", (long long)a + b);
        break;
    case SUBTRACT:
        printf("%lld\n", (long long)a - b);
        break;
    case MULTIPLY:
        printf("%lld\n", (long long)a * b);
        break;
    }
    return 0;
}
