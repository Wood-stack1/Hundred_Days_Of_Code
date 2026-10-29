/*
 * Day 79 | Question 129
 * Read space-separated integers from numbers.txt and report their sum and
 * two-decimal average.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q129)
 */
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("numbers.txt", "r");
    if (!file) {
        return 1;
    }
    long long sum = 0, count = 0;
    int value, status;
    while ((status = fscanf(file, "%d", &value)) == 1) {
        sum += value;
        ++count;
    }
    int ok = status == EOF && !ferror(file);
    if (fclose(file) != 0 || !ok) {
        return 1;
    }
    printf("Sum = %lld\n", sum);
    if (count) {
        printf("Average = %.2f\n", (double)sum / count);
    } else {
        puts("Average = undefined");
    }
    return 0;
}
