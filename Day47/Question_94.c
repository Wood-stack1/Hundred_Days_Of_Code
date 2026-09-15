/*
 * Day 47 | Question 94
 * Find the longest whitespace-delimited word, keeping the first in a tie.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q94)
 */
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
    char line[LINE_SIZE];
    if (!read_line(line)) {
        return 1;
    }
    const char *best = "";
    size_t longest = 0;
    for (char *word = strtok(line, " \t"); word; word = strtok(NULL, " \t")) {
        size_t length = strlen(word);
        if (length > longest) {
            best = word;
            longest = length;
        }
    }
    puts(best);
    return 0;
}
