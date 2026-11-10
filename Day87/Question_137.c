/*
 * Day 87 | Question 137
 * Select a welcome message using an administrator, user or guest role enum.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q137)
 */
#include <stdio.h>
#include <string.h>

enum Role { ADMIN, USER, GUEST };
static const char *const names[] = {"ADMIN", "USER", "GUEST"};

int main(void)
{
    char input[32];
    if (scanf("%31s", input) != 1) {
        return 1;
    }
    for (enum Role value = ADMIN; value <= GUEST; ++value) {
        if (strcmp(names[value], input) != 0) {
            continue;
        }
        switch (value) {
        case ADMIN:
            puts("Welcome Admin!");
            break;
        case USER:
            puts("Welcome User!");
            break;
        case GUEST:
            puts("Welcome Guest!");
            break;
        }
        return 0;
    }
    return 1;
}
