/*
 * Day 82 | Question 132
 * Map each traffic-light enumerator to the corresponding driver instruction.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q132)
 */
#include <stdio.h>
#include <string.h>

enum Light { RED, YELLOW, GREEN };
static const char *const names[] = {"RED", "YELLOW", "GREEN"};

int main(void)
{
    char input[32];
    if (scanf("%31s", input) != 1) {
        return 1;
    }
    for (enum Light value = RED; value <= GREEN; ++value) {
        if (strcmp(names[value], input) != 0) {
            continue;
        }
        switch (value) {
        case RED:
            puts("Stop");
            break;
        case YELLOW:
            puts("Wait");
            break;
        case GREEN:
            puts("Go");
            break;
        }
        return 0;
    }
    return 1;
}
