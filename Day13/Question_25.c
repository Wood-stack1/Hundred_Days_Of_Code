/*
 * Day 13 | Question 25
 * Select one of five arithmetic operations with a switch. Read two integer
 * operands followed by the operator.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q25)
 */
#include <stdio.h>

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    char op;
    if (scanf(" %c", &op) != 1) {
        return 1;
    }
    switch (op) {
    case '+':
        printf("%lld\n", (long long)a + b);
        break;
    case '-':
        printf("%lld\n", (long long)a - b);
        break;
    case '*':
        printf("%lld\n", (long long)a * b);
        break;
    case '/':
        if (!b) {
            puts("undefined");
        } else {
            printf("%g\n", (double)a / b);
        }
        break;
    case '%':
        if (!b) {
            puts("undefined");
        } else {
            printf("%lld\n", (long long)a % b);
        }
        break;
    default:
        return 1;
    }
    return 0;
}
