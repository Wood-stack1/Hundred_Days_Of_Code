/*
 * Day 78 | Question 128
 * Count vowels and other English letters in a named file. Skip all nonletters.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q128)
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

enum { LINE_SIZE = 4096 };
static int read_line(char line[LINE_SIZE])
{
    if (!fgets(line, LINE_SIZE, stdin)) {
        return 0;
    }
    size_t end = strcspn(line, "\r\n");
    if (end == LINE_SIZE - 1) {
        int next = getchar();
        if (next != '\n' && next != EOF) {
            return 0;
        }
    }
    line[end] = '\0';
    return 1;
}

int main(void)
{
    char name[LINE_SIZE];
    if (!read_line(name)) {
        return 1;
    }
    FILE *file = fopen(name, "r");
    if (!file) {
        return 1;
    }
    int ch;
    long long vowels = 0, consonants = 0;
    while ((ch = fgetc(file)) != EOF) {
        if (!isalpha(ch)) {
            continue;
        }
        if (strchr("AEIOUaeiou", ch)) {
            ++vowels;
        } else {
            ++consonants;
        }
    }
    int ok = !ferror(file);
    if (fclose(file) != 0 || !ok) {
        return 1;
    }
    printf("Vowels: %lld\nConsonants: %lld\n", vowels, consonants);
    return 0;
}
