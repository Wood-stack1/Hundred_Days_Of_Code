/*
 * Day 90 | Question 140
 * Store a gender enum in a person structure and display the selected member's
 * label.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q140)
 */
#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };
struct Person {
    enum Gender gender;
};

int main(void)
{
    char input[32];
    if (scanf("%31s", input) != 1) {
        return 1;
    }
    char *label = strchr(input, '=');
    label = label ? label + 1 : input;
    struct Person person;
    if (strcmp(label, "MALE") == 0) {
        person.gender = MALE;
    } else if (strcmp(label, "FEMALE") == 0) {
        person.gender = FEMALE;
    } else if (strcmp(label, "OTHER") == 0) {
        person.gender = OTHER;
    } else {
        return 1;
    }
    const char *names[] = {"Male", "Female", "Other"};
    puts(names[person.gender]);
    return 0;
}
