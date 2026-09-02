/*
 * Day 38 | Question 76
 * Determine whether a matrix equals its transpose.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q76)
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
    int symmetric = a.rows == a.cols;
    for (int r = 0; symmetric && r < a.rows; ++r) {
        for (int c = 0; c < r; ++c) {
            if (a.cell[r][c] != a.cell[c][r]) {
                symmetric = 0;
            }
        }
    }
    puts(symmetric ? "True" : "False");
    return 0;
}
