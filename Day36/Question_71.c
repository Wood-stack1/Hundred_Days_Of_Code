/*
 * Day 36 | Question 71
 * Read a rectangular integer matrix and print it row by row.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q71)
 */
#include <stdio.h>

enum { LIMIT = 128 };
typedef struct {
    int rows, cols;
    int cell[LIMIT][LIMIT];
} Matrix;

static int read_matrix(Matrix *m)
{
    if (scanf("%d%d", &m->rows, &m->cols) != 2) {
        return 0;
    }
    if (m->rows < 1 || m->rows > LIMIT || m->cols < 1 || m->cols > LIMIT) {
        return 0;
    }
    for (int r = 0; r < m->rows; ++r) {
        for (int c = 0; c < m->cols; ++c) {
            if (scanf("%d", &m->cell[r][c]) != 1) {
                return 0;
            }
        }
    }
    return 1;
}

int main(void)
{
    Matrix a;
    if (!read_matrix(&a)) {
        return 1;
    }
    for (int r = 0; r < a.rows; ++r) {
        for (int c = 0; c < a.cols; ++c) {
            printf("%s%d", c ? " " : "", a.cell[r][c]);
        }
        putchar('\n');
    }
    return 0;
}
