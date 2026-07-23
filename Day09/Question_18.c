/*
 * Day 09 | Question 18
 * Grade a percentage from 0 through 100. The lower cutoffs for A, B, C and D
 * are 90, 80, 70 and 60. Lower scores receive F.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q18)
 */
#include <stdio.h>

int main(void)
{
    double score;
    if (scanf("%lf", &score) != 1) {
        return 1;
    }
    if (score < 0 || score > 100) {
        return 1;
    }
    char grade = 'F';
    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) {
        grade = 'C';
    } else if (score >= 60) {
        grade = 'D';
    }
    printf("Grade %c\n", grade);
    return 0;
}
