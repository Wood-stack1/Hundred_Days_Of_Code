/*
 * Day 38 | Question 75
 * Add corresponding entries of two matrices with matching dimensions.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q75)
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
    Matrix b;
    if (!read_matrix(&b)) {
        return 1;
    }
    if (a.rows != b.rows || a.cols != b.cols) {
        return 1;
    }
    for (int r = 0; r < a.rows; ++r) {
        for (int c = 0; c < a.cols; ++c) {
            printf("%s%lld", c ? " " : "", (long long)a.cell[r][c] + b.cell[r][c]);
        }
        putchar('\n');
    }
    return 0;
}
