/*
 * Day 65 | Question 115
 * Compare the letter counts in two quoted lowercase words and report whether
 * they are anagrams.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q115)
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

static char *quoted(char **cursor)
{
    char *open = strchr(*cursor, '"');
    if (!open) {
        return NULL;
    }
    char *close = strchr(open + 1, '"');
    if (!close) {
        return NULL;
    }
    *close = '\0';
    *cursor = close + 1;
    return open + 1;
}

int main(void)
{
    char line[LINE_SIZE];
    if (!read_line(line)) {
        return 1;
    }
    char *cursor = line;
    char *first = quoted(&cursor), *second = quoted(&cursor);
    if (!first || !second) {
        return 1;
    }
    int counts[26] = {0};
    for (int i = 0; first[i]; ++i) {
        if (first[i] < 'a' || first[i] > 'z') {
            return 1;
        }
        ++counts[first[i] - 'a'];
    }
    for (int i = 0; second[i]; ++i) {
        if (second[i] < 'a' || second[i] > 'z') {
            return 1;
        }
        --counts[second[i] - 'a'];
    }
    for (int i = 0; i < 26; ++i) {
        if (counts[i]) {
            puts("Not Anagram");
            return 0;
        }
    }
    puts("Anagram");
    return 0;
}
