/*
 * Day 85 | Question 135
 * Start an enum at 10 and display the automatically incremented values of its
 * next two members.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q135)
 */
#include <stdio.h>

enum Letter { A = 10, B, C };

int main(void)
{
    printf("A=%d\nB=%d\nC=%d\n", A, B, C);
    return 0;
}
