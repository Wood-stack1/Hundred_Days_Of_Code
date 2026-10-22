/*
 * Day 74 | Question 124
 * Read source and destination filenames on separate lines. Copy the source byte
 * by byte with fgetc and fputc.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q124)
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
    char source[LINE_SIZE], destination[LINE_SIZE];
    if (!read_line(source) || !read_line(destination) || strcmp(source, destination) == 0) {
        return 1;
    }
    FILE *in = fopen(source, "rb");
    if (!in) {
        return 1;
    }
    FILE *out = fopen(destination, "wb");
    if (!out) {
        fclose(in);
        return 1;
    }
    int ch, ok = 1;
    while ((ch = fgetc(in)) != EOF) {
        if (fputc(ch, out) == EOF) {
            ok = 0;
            break;
        }
    }
    if (ferror(in)) {
        ok = 0;
    }
    if (fclose(in) != 0) {
        ok = 0;
    }
    if (fclose(out) != 0 || !ok) {
        return 1;
    }
    printf("File copied successfully to %s\n", destination);
    return 0;
}
