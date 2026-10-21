/*
 * Day 73 | Question 123
 * Count characters, whitespace-delimited words and logical lines in a named
 * text file. Include a final line that has no newline.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q123)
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
    long long characters = 0, words = 0, lines = 0;
    int ch, previous = '\n', in_word = 0;
    while ((ch = fgetc(file)) != EOF) {
        ++characters;
        if (ch == '\n') {
            ++lines;
        }
        if (!isspace(ch) && !in_word) {
            ++words;
        }
        in_word = !isspace(ch);
        previous = ch;
    }
    if (previous != '\n') {
        ++lines;
    }
    int ok = !ferror(file);
    if (fclose(file) != 0 || !ok) {
        return 1;
    }
    printf("Characters: %lld\nWords: %lld\nLines: %lld\n", characters, words, lines);
    return 0;
}
